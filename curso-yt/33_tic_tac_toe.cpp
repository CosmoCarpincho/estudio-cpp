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
    dibujarTablero(espacios);
    if (verificarGanardor(espacios, jugador, computadora)) {
      ejecutando = false;
      break;
    }
    if (verificarEmpate(espacios)) {
      ejecutando = false;
      break;
    }

    turnoComputadora(espacios, computadora);
    dibujarTablero(espacios);
    if (verificarGanardor(espacios, jugador, computadora)) {
      ejecutando = false;
      break;
    }
    if (verificarEmpate(espacios)) {
      ejecutando = false;
      break;
    }
  }

  std::cout << "Gracias por jugar :D!" << std::endl;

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
void turnoJugador(char *espacios, char jugador) {
  int numero;
  do {
    std::cout << "Ingresa una casilla a jugar (1-9): ";
    std::cin >> numero;
    numero--;
    if (espacios[numero] == ' ') {
      espacios[numero] = jugador;
      break;
    }

  } while ((!(numero > 0) || !(numero < 8)));
}
void turnoComputadora(char *espacios, char computadora) {
  int numero;
  srand(time(0));

  while (true) {
    numero = rand() % 9;
    if (espacios[numero] == ' ') {
      espacios[numero] = computadora;
      break;
    }
  }
}
bool verificarGanardor(char *espacios, char jugador, char computadora) {
  // Filas
  if (espacios[0] != ' ' && (espacios[0] == espacios[1]) &&
      (espacios[1] == espacios[2])) {
    espacios[0] == jugador ? std::cout << "GANASTE!" << std::endl
                           : std::cout << "PERDISTE!" << std::endl;
  } else if (espacios[3] != ' ' && (espacios[3] == espacios[4]) &&
             (espacios[4] == espacios[5])) {
    espacios[3] == jugador ? std::cout << "GANASTE!" << std::endl
                           : std::cout << "PERDISTE!" << std::endl;
  } else if (espacios[6] != ' ' && (espacios[6] == espacios[7]) &&
             (espacios[7] == espacios[8])) {
    espacios[6] == jugador ? std::cout << "GANASTE!" << std::endl
                           : std::cout << "PERDISTE!" << std::endl;
  }
  // Columnas
  else if (espacios[0] != ' ' && (espacios[0] == espacios[3]) &&
           (espacios[3] == espacios[6])) {
    espacios[0] == jugador ? std::cout << "GANASTE!" << std::endl
                           : std::cout << "PERDISTE!" << std::endl;
  } else if (espacios[1] != ' ' && (espacios[1] == espacios[4]) &&
             (espacios[4] == espacios[7])) {
    espacios[1] == jugador ? std::cout << "GANASTE!" << std::endl
                           : std::cout << "PERDISTE!" << std::endl;
  } else if (espacios[2] != ' ' && (espacios[2] == espacios[5]) &&
             (espacios[5] == espacios[8])) {
    espacios[2] == jugador ? std::cout << "GANASTE!" << std::endl
                           : std::cout << "PERDISTE!" << std::endl;
  }
  // Diagonales
  else if (espacios[0] != ' ' && (espacios[0] == espacios[4]) &&
           (espacios[4] == espacios[8])) {
    espacios[0] == jugador ? std::cout << "GANASTE!" << std::endl
                           : std::cout << "PERDISTE!" << std::endl;
  } else if (espacios[2] != ' ' && (espacios[2] == espacios[4]) &&
             (espacios[4] == espacios[8])) {
    espacios[2] == jugador ? std::cout << "GANASTE!" << std::endl
                           : std::cout << "PERDISTE!" << std::endl;
  } else {
    return false;
  }

  return true;
}
bool verificarEmpate(char *espacios) {

  for (int i = 0; i < 9; i++) {
    if (espacios[i] == ' ') {
      return false;
    }
  }
  std::cout << "EMPATE!" << std::endl;
  return true;
}