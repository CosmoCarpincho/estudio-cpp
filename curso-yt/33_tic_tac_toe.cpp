#include <ctime>
#include <iostream>

void dibujarTablero(char *espacios);
void turnoJugador(char *espacios, char jugador);
void turnoComputadora(char *espacios, char computadora);
bool verificarGanardor(char *espacios, char jugador, char computadora);
bool verificarEmpate(char *espacios);

int main() {

  char espacios[9] = {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
  char jugador = 'X';
  char computadora = 'O';
  bool ejecutando = true;

  dibujarTablero(espacios);

  while (ejecutando) {
    turnoJugador(espacios, jugador);
  }

  return 0;
}

void dibujarTablero(char *espacios) {
  std::cout << std::endl;
  std::cout << "     |     |     " << std::endl;
  std::cout << "  " << espacios[0] << "  |  " << espacios[1] << "  |  "
            << espacios[2] << "  " << std::endl;
  std::cout << "_____|_____|_____" << std::endl;
  std::cout << "     |     |     " << std::endl;
  std::cout << "  " << espacios[3] << "  |  " << espacios[4] << "  |  "
            << espacios[5] << "  " << std::endl;
  std::cout << "_____|_____|_____" << std::endl;
  std::cout << "     |     |     " << std::endl;
  std::cout << "  " << espacios[6] << "  |  " << espacios[7] << "  |  "
            << espacios[8] << "  " << std::endl;
  std::cout << "     |     |     " << std::endl;
  std::cout << std::endl;
}
void turnoJugador(char *espacios, char jugador) { int numero; }
void turnoComputadora(char *espacios, char computadora) {}
bool verificarGanardor(char *espacios, char jugador, char computadora) {
  return 0;
}
bool verificarEmpate(char *espacios) { return 0; }