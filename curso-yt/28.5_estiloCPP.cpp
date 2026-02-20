#include <algorithm> // Para std::copy (usado en las copias profundas)
#include <iostream>
#include <utility> // Para std::move

struct ImagenCPP {
  int ancho;
  int alto;
  int *pixeles;

  // --- CONSTRUCTOR NORMAL ---
  // Nace la imagen y pide memoria al sistema operativo.
  ImagenCPP(int a, int h) : ancho(a), alto(h), pixeles(new int[a * h]) {
    std::cout << "[Constructor] Creada imagen " << ancho << "x" << alto
              << " en " << pixeles << "\n";
  }

  // ==========================================
  //           LA REGLA DE LOS 5
  // ==========================================

  // REGLA 1: EL DESTRUCTOR
  // ¿Por qué? Si pediste memoria con 'new', debes devolverla con 'delete'.
  // Sin esto: Fuga de memoria (Memory Leak).
  ~ImagenCPP() {
    if (pixeles != nullptr) {
      std::cout << "[Destructor] Liberando memoria de " << pixeles << "\n";
      delete[] pixeles;
    }
  }

  // REGLA 2: CONSTRUCTOR DE COPIA (Copia Profunda / Deep Copy)
  // ¿Por qué? Si haces 'ImagenCPP img2 = img1;', C++ por defecto solo copia el
  // puntero. ¡Ambas imágenes apuntarían a la misma memoria y al morir harían
  // delete DOS VECES! Solución: Crear nueva memoria y copiar píxel por píxel.
  ImagenCPP(const ImagenCPP &otro)
      : ancho(otro.ancho), alto(otro.alto),
        pixeles(new int[otro.ancho * otro.alto]) {
    std::cout << "[Copia] Clonando imagen de " << otro.pixeles << " a "
              << pixeles << "\n";
    // Copiamos el contenido real (los píxeles), no solo el cartel.
    std::copy(otro.pixeles, otro.pixeles + (ancho * alto), pixeles);
  }

  // REGLA 3: OPERADOR DE ASIGNACIÓN POR COPIA
  // ¿Por qué? Similar al anterior, pero para cuando la variable YA existe.
  // Ejemplo: 'img2 = img1;'. Hay que borrar la basura de img2 antes de clonar
  // img1.
  ImagenCPP &operator=(const ImagenCPP &otro) {
    std::cout << "[Asignacion Copia] Reemplazando datos...\n";
    if (this != &otro) { // Evitar el auto-sabotaje (img1 = img1)
      // 1. Pedimos memoria nueva y copiamos
      int *nuevos_pixeles = new int[otro.ancho * otro.alto];
      std::copy(otro.pixeles, otro.pixeles + (otro.ancho * otro.alto),
                nuevos_pixeles);

      // 2. Borramos nuestra memoria vieja
      delete[] pixeles;

      // 3. Actualizamos nuestros datos
      ancho = otro.ancho;
      alto = otro.alto;
      pixeles = nuevos_pixeles;
    }
    return *this;
  }

  // REGLA 4: CONSTRUCTOR DE MOVIMIENTO (El Robo)
  // ¿Por qué? Copiar un millón de píxeles (Reglas 2 y 3) es lentísimo.
  // Si la otra imagen va a ser destruida (ej. usando std::move), mejor le
  // robamos el puntero.
  ImagenCPP(ImagenCPP &&otro) noexcept
      : ancho(otro.ancho), alto(otro.alto), pixeles(otro.pixeles) {
    std::cout << "[Movimiento] Robando puntero " << otro.pixeles << "\n";
    // ¡VITAL! Dejamos al otro nulo para que su Destructor (Regla 1) no borre
    // nuestros nuevos píxeles.
    otro.ancho = 0;
    otro.alto = 0;
    otro.pixeles = nullptr;
  }

  // REGLA 5: OPERADOR DE ASIGNACIÓN POR MOVIMIENTO
  // ¿Por qué? Para robarle a un objeto temporal y meterlo en una variable que
  // YA existe. Ejemplo: 'img1 = std::move(img2);'
  ImagenCPP &operator=(ImagenCPP &&otro) noexcept {
    std::cout
        << "[Asignacion Movimiento] Borrando mi basura y robando puntero...\n";
    if (this != &otro) {
      delete[] pixeles; // Limpio mi propia casa antes de meter los muebles
                        // robados

      ancho = otro.ancho;
      alto = otro.alto;
      pixeles = otro.pixeles; // Robo el cartel

      otro.ancho = 0;
      otro.alto = 0;
      otro.pixeles = nullptr; // Dejo a la víctima sin cartel
    }
    return *this;
  }
};

int main() {
  std::cout << "--- 1. Creacion ---\n";
  ImagenCPP imgA(1920, 1080);

  std::cout << "\n--- 2. Copia Lenta (Regla 2) ---\n";
  // Como no usamos std::move, C++ asume que quieres conservar imgA intacta.
  // Llama al Constructor de Copia. Pide memoria nueva.
  ImagenCPP imgB = imgA;

  std::cout << "\n--- 3. Movimiento Rapido (Regla 4) ---\n";
  // Le damos permiso a C++ para desvalijar imgA usando std::move.
  // Llama al Constructor de Movimiento. No hay 'new', solo copia la direccion.
  ImagenCPP imgC = std::move(imgA);

  std::cout << "\n--- Fin del programa (Actuan las Reglas 1) ---\n";
  // Aqui el compilador destruira imgC, imgB y la ya vacia imgA.
  return 0;
}