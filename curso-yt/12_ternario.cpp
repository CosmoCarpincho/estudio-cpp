#include <iostream>

int main() {
  int calificacion = 75;

  if (calificacion >= 60) {
    std::cout << "Pasas!" << std::endl;
  } else {
    std::cout << "Fallaste!" << std::endl;
  }

  std::string aux;
  calificacion >= 60 ? aux = "Pasas!" : aux = "Fallaste!";
  std::cout << aux << std::endl;

  int numero;
  std::cout << "ingrese un numero y te digo si es par: ";
  std::cin >> numero;

  std::string respuesta;
  numero % 2 ? respuesta = "es impar" : respuesta = "es par";
  std::cout << "El número ingresado es " << respuesta << std::endl;

  // operadores lógicos && || !

  return 0;
}