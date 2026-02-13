#include <iostream>

// las funciones se pueden declarar y definir debajo de main
// o se tienen que definir arriba de main
// programa se lee de arriba a abajo

void saludar(std::string nombre); // declaracion
double areaCuadrado(double longitud);

int main() {
  saludar("Cosmo");
  saludar("Pepe");

  std::cout << "El area cuadrada de longitud 4 es: " << areaCuadrado(4)
            << std::endl;
  return 0;
}

void saludar(std::string nombre) {
  std::cout << "Hola " << nombre << "!" << std::endl;
} // definición

double areaCuadrado(double longitud) { return longitud * longitud; }