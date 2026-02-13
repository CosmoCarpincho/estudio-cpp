#include <iostream>

std::string variable = "GLOBAL";

void saludar() {

  std::string variable = "LOCAL funcion saludar";
  std::cout << "Hola variable local: " << variable << std::endl;
  std::cout << "Hola variable global: " << ::variable << std::endl;
}

int main() {
  saludar();
  return 0;
}