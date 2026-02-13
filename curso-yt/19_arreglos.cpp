#include <iostream>

int main() {
  char calificaciones[] = {'a', 'b', 'c', 'd', 'f'};

  std::cout << sizeof(char) << std::endl;
  std::cout << sizeof(calificaciones)
            << std::endl; // 5 bytes porque son 5 caracteres

  std::string estudiantes[] = {"Maria", "Juan", "Ana"};

  // for
  int longitud1 = estudiantes->length(); // esto no funciona. por que?? devuelve
                                         // 5 porque es el primer puntero y
                                         // como apunta a Maria son 5 bytes.
                                         // OJOOOO es equivalente a ->
  int longitud3 = estudiantes[0].length();

  int longitud2 = sizeof(estudiantes) / sizeof(std::string);

  for (int i = 0; i < longitud2; i++) {
    std::cout << estudiantes[i] << std::endl;
  }

  // foreach. recorre estructuras iterables
  std::cout << "con foreach" << std::endl;
  for (std::string estudiante : estudiantes) {
    std::cout << estudiante << std::endl;
  }

  return 0;
}