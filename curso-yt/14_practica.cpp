#include <ctime>
#include <iostream>

int main() {

  srand(time(0));

  int randNum = rand() % 5 + 1;

  switch (randNum) {
  case 1:
    std::cout << "Ganaste una calcomania para tu Auto!\n";
    break;
  case 2:
    std::cout << "Ganaste una camiseta!\n";
    break;
  case 3:
    std::cout << "Ganaste un almuerzo gratis!\n";
    break;
  case 4:
    std::cout << "Ganaste una tarjeta de regalo!\n";
    break;
  case 5:
    std::cout << "Ganaste entradas para el concierto!\n";
    break;
  }

    return 0;
}