#include <iostream>

int main() {
    // converción de tipos
    // implicita
    int x = 2.14; // 2  da warnings

    // explicita

    double y = (int)3.14; // convierte 3.14 en int -> 3  y despues lo guarda en double 3.00
    std::cout << y << std::endl;

    // con char implicita

    char letra = 100;

    std::cout << letra << std::endl; // imprime d que es el ascii 100

    // explicita

    std::cout << (char)100 << std::endl;

    // ejemplo. interesante que / es para toda divición OJO. se define por los tipos

    int PCorrecta = 8;
    int PTotal = 10;

    double puntaje = (double)PCorrecta / (double)PTotal * 100;

    std::cout << puntaje << "%" << std::endl;

    return 0;
}