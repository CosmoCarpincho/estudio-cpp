#include <iostream>

int buscarArreglo(int arreglo[], int tam, int elemento);

int main() {
  int numeros[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  int tam =
      sizeof(numeros) /
      sizeof(numeros[0]); // que pasa si el arreglo esta vacio?? -> NUNCA ESTA
                          // VACIO. Tiene datos basura si no se inicializo.

  int indice;
  int miNum;

  std::cout << "Ingrese el elemento a buscar: ";
  std::cin >> miNum;

  indice = buscarArreglo(numeros, tam, miNum);

  if (indice != -1) {
    std::cout << "El numero " << miNum << " se encuentra en el indice "
              << indice << std::endl;
  } else {
    std::cout << "El numero " << miNum << " no esta en el arreglo" << std::endl;
  }

  return 0;
}

int buscarArreglo(int arreglo[], int tam, int elemento) {

  for (int i = 0; i < tam; i++) {
    if (arreglo[i] == elemento) {
      return i;
    }
  }

  return -1;
}