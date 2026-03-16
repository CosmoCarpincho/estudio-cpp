#include <iostream>

int main() {

  char *pNotas = NULL;
  int tam;

  std::cout << "Cuantas notas ingresara?: ";
  std::cin >> tam;

  pNotas = new char[tam];

  for (int i = 0; i < tam; i++) {
    std::cout << "Ingrese la nota #" << i + 1 << ": ";
    std::cin >> pNotas[i];
  }

  for (int i = 0; i < tam; i++) {
    std::cout << pNotas[i] << " ";
  }

  delete[] pNotas;

  return 0;
}