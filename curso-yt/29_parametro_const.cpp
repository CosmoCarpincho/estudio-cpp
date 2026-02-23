#include <iostream>

void imprimirInfo(const std::string &nombre, const int &edad);

int main() {

  std::string nombre = "Cosmo";
  int edad = 49;

  imprimirInfo(nombre, edad);

  return 0;
}
// los parametros const son de solo lectura dentro de la función
void imprimirInfo(const std::string &nombre, const int &edad) {
  std::cout << "Nombr: " << nombre << std::endl;
  std::cout << "Edad: " << edad << std::endl;
}