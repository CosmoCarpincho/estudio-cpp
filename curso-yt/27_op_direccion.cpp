#include <cstdint>
#include <iostream>

int main() {
  std::string nombre = "Cosmo";
  int edad = 35;
  bool estudiante = true;

  // operador de dirección
  std::cout << reinterpret_cast<std::uintptr_t>(&nombre) << "\n";
  std::cout << reinterpret_cast<std::uintptr_t>(&edad) << "\n";
  std::cout << reinterpret_cast<std::uintptr_t>(&estudiante) << "\n";
}