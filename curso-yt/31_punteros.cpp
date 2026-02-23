#include <iostream>

int main() {
  std::string nombre = "Cosmo";
  int edad = 55;
  std::string pizzasGratis[5] = {"pizza_1", "pizza_2", "pizza_3", "pizza_4",
                                 "pizza_5"};

  std::string *pNombre = &nombre;
  int *pEdad = &edad;
  std::string *pPizzasGratis = pizzasGratis;

  std::cout << *pNombre << std::endl;
  std::cout << *pEdad << std::endl;
  std::cout << *pPizzasGratis << std::endl;

  return 0;
}