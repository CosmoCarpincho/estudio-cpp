#include <iostream>
// Headers de C es sin .h y prefijo c
#include <cstdio>

// C++ prototipado estricto, no acepta argumenots.
void funcion();

// C acepta argumentos
void funcion2();

// C++ sobrecarga de funciones
void imprimir(char const *myString) { printf("String %s\n", myString); }

void imprimir2(int myInt) { printf("Mi entero es %d", myInt); }

// Argumentos por defecto

void haceAlgo(int a = 1, int b = 4) {
  // algo
}

int main() {
  std::string my_string = "Hola";

  std::string my_other_string = "Mundo";

  std::cout << my_string + " " + my_other_string << std::endl;

  my_string.append(" Perro");
  std::cout << my_string << std::endl;

  // Los caracteres literales son caracteres
  std::cout << (sizeof('c') == sizeof(char) == 1) << std::endl; // 1

  // En C, los caracteres literales son enteros
  std::cout << (sizeof('c') == sizeof(int)) << std::endl; // 0

  int *ip = nullptr; // Usar nullptr en vez de NULL

  return 0;
}