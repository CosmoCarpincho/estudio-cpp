#include <iostream>

int main() {
  int numeros[10]; // Cuando solo declaramos tenemos que indicar la cantidad de
                   // elementos. Ademas ya tenemos el tipo asi que se puede
                   // calcular tam Lo unico que esta con datos basura. Datos
                   // antiguos que no fueron sobreescritos.

  int tam = sizeof(numeros) / sizeof(numeros[0]);

  std::cout << numeros[0] << "---" << tam << std::endl;
  return 0;
}