#include <iomanip>
#include <iostream>
#include <string>

/*
=========================================================
SMALL STRING OPTIMIZATION (SSO)
---------------------------------------------------------
std::string guarda textos cortos dentro del propio objeto
para evitar malloc/free (heap).

Entonces existen dos casos:

1) TEXTO CORTO  -> vive dentro del objeto (stack)
2) TEXTO LARGO  -> se aloja en heap y el objeto guarda puntero

La forma portable de detectarlo es comparar:

    direccion del objeto
    direccion del buffer interno (data())

Si data() apunta dentro del objeto -> SSO activo
Si data() apunta afuera -> heap
=========================================================
*/

bool usa_sso(const std::string &s) {
  const char *data_ptr = s.data();

  // reinterpretamos direcciones como enteros
  uintptr_t obj_ini = reinterpret_cast<uintptr_t>(&s);
  uintptr_t obj_fin = obj_ini + sizeof(std::string);
  uintptr_t data = reinterpret_cast<uintptr_t>(data_ptr);

  return (data >= obj_ini && data < obj_fin);
}

/*
=========================================================
ESTIMACION DE MEMORIA REAL
---------------------------------------------------------
sizeof(string) = tamaño del CONTENEDOR (siempre fijo)

pero memoria real usada:

SSO:
    solo sizeof(string)

NO SSO:
    sizeof(string) + capacity()+1  (heap)
=========================================================
*/
size_t memoria_real(const std::string &s) {
  if (usa_sso(s))
    return sizeof(std::string);

  return sizeof(std::string) + s.capacity() + 1;
}

void analizar(const std::string &s, const std::string &nombre) {
  std::cout << "---- " << nombre << " ----\n";

  std::cout << "contenido: \"" << s << "\"\n";
  std::cout << "length:    " << s.length() << "\n";
  std::cout << "capacity:  " << s.capacity() << "\n";
  std::cout << "sizeof:    " << sizeof(s) << "\n";

  std::cout << "data():    " << static_cast<const void *>(s.data()) << "\n";
  std::cout << "&objeto:   " << &s << "\n";

  if (usa_sso(s))
    std::cout << "SSO:       SI (texto dentro del objeto)\n";
  else
    std::cout << "SSO:       NO (texto en heap)\n";

  std::cout << "memoria real aproximada: " << memoria_real(s) << " bytes\n\n";
}

int main() {
  /*
  =============================================
  CASO 1: TEXTO CORTO (entra en SSO)
  =============================================
  */
  std::string corto = "Hola";

  /*
  =============================================
  CASO 2: TEXTO LARGO (>15 caracteres aprox)
  Rompe SSO → usa heap
  =============================================
  */
  std::string largo = "Este texto definitivamente rompe el SSO";

  /*
  =============================================
  CASO 3: BORDE (probar límite del compilador)
  Cambiar longitud para experimentar
  =============================================
  */
  std::string borde = "123456789012345"; // 15 chars típico límite GCC

  analizar(corto, "corto");
  analizar(borde, "borde");
  analizar(largo, "largo");

  /*
  =============================================
  ARREGLO DE STRINGS
  =============================================
  El arreglo contiene SOLO objetos std::string.
  Los textos pueden o no estar en heap.
  */
  std::string palabras[] = {"hola", "que", "tal",
                            "este texto es muy largo y rompe el SSO"};

  std::cout << "---- ARRAY ----\n";

  size_t memoria_total = sizeof(palabras);

  for (auto &p : palabras)
    if (!usa_sso(p))
      memoria_total += p.capacity() + 1;

  std::cout << "sizeof(array): " << sizeof(palabras) << "\n";
  std::cout << "memoria real total aproximada: " << memoria_total << " bytes\n";
}
