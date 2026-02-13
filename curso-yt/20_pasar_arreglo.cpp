// como al pasar un arreglo a una función se pasa su puntero se pierde el
// tamaño. Se tiene que pasar el tamaño en otro argumento

#include <iostream>

double obtenerTotal(double precios[], int tam);

int main() {
  double precios[] = {1.44, 2.54, 8.99, 4.00, 2.88};
  int tam = sizeof(precios) / sizeof(precios[0]);
  double total =
      obtenerTotal(precios, tam); // Solo se pasa precios no hace falta []

  std::cout << "Total: " << total << std::endl;

  return 0;
}

double obtenerTotal(double precios[], int tam) { // Importante pasar tam
  double total = 0;

  for (int i = 0; i < tam; i++) {
    total += precios[i];
  }
  return total;
}