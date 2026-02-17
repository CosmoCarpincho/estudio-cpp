#include <iostream>

int main() {

  std::string autos[][3] = {{"Toyota", "Ford", "BWM"},
                            {"Mercedes-Benz", "Volkswagen", "Audi"},
                            {"Honda", "Chevrolet", "Ferrari"}};

  int filas = sizeof(autos) / sizeof(autos[0]); // Porque son punteros
  int columnas = sizeof(autos[0]) / sizeof(autos[0][0]);

  for (int i = 0; i < filas; i++) {
    for (int j = 0; j < columnas; j++) {
      std::cout << autos[i][j] << " ";
    }
    std::cout << std::endl;
  }

  return 0;
}