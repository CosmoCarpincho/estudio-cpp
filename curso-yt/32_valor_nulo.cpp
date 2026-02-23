#include <iostream>

int main() {
  // Valor Nulo = un valor especial que significa que algo no tiene valor

  // nullptr =  Está es una palabra clave que representa un puntero nulo

  // operador de deresferencia *

  //
  int *puntero = nullptr;
  int x = 123;

  // puntero = &x;

  // genera comportamiento indefinido (en mi caso segmentation fault)
  // std::cout << *puntero;

  // forma de ver si es nulo
  if (puntero == nullptr) {
    std::cout << "La direccion no se asigno!" << std::endl;
  } else {
    std::cout << "La direccion fue asignada!" << std::endl;
    std::cout << *puntero << std::endl;
  }

  return 0;
}