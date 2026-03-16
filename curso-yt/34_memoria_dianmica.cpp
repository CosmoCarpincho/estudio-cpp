#include <iostream>

int main() {

  // para asignar memoria dinamica usamos new que nos permite asignar en heap
  // (monticulo) , en lugar del stack.

  int *pNum = NULL;

  pNum = new int;

  *pNum = 25;

  std::cout << "direccion: " << pNum << std::endl;
  std::cout << "valor: " << *pNum << std::endl;

  delete pNum;

  return 0;
}