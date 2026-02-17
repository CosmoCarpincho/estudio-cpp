#include <iostream>

int main() {
  // fill(inicio, final, valor)

  const int tam = 99;       // para que sea divisible por 3
  std::string comidas[tam]; // la forma de poner tam en declaración de arreglos
                            // es que sea constante.
  fill(comidas, comidas + tam / 3, "pizza");
  fill(comidas + tam / 3, comidas + tam / 3 * 2, "hamburgesas");
  fill(comidas + tam / 3 * 2, comidas + tam, "panchos");

  for (std::string comida : comidas) {
    std::cout << comida << std::endl;
  }

  return 0;
}