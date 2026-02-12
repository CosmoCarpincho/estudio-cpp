// forma clásica de cin getline NO USAR
#include <iostream>
#include <string>

int main() {
    int edad;
    std::string nombre;

    std::cout << "Edad: ";
    std::cin >> edad;
    std::cin.ignore();

    std::cout << "Nombre y apellido: ";
    std::getline(std::cin, nombre);

    std::cout << edad << " - " << nombre << std::endl;

    return 0;
}