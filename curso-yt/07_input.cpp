#include <iostream>
// cout << (operador de inserción)
// cin >> (operador de extracción)
int main() {

    std::string nombre;
    int edad;

    std::cout << "Cuantos anios tenes? ";
    std::cin >> edad;

    std::cout << "Cual es su nombre? ";
    std::getline(std::cin >> std::ws, nombre);

    std::cout << "Hola " << nombre << std::endl;
    std::cout << "Tenes " << edad << " Anios" << std::endl;

    return 0;
}