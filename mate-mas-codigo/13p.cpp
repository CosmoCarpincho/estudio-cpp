#include <iostream>
#include <string>

int main() {
    std::string nombre;

    std::cout << "Nombre completo: ";
    std::getline(std::cin >> std::ws, nombre);

    std::cout << "Hola " << nombre << std::endl;
    return 0;
}