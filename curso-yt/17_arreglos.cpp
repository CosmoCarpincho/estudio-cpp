#include <iostream>

int main() {
  // los arreglos son estaticos se define el tamaño en la declaración.
  std::string automoviles[] = {"Corvette", "Mustang", "Audi"};
  int arreglo_tam_5[5]; // declaro arreglo con tam 5

  std::cout << "Solo dirección de memoria: " << automoviles << std::endl;
  std::cout << "El segundo elemento. (empieza por cero): " << automoviles[1]
            << std::endl;

  // modificar

  automoviles[0] = "Camaro";

  std::cout << "Nuevo valor: " << automoviles[0] << std::endl;
  return 0;
}