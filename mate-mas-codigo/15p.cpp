#include <iostream>
#include <string>

// versión correcta para bug getline
int main() {
    int edad;
    std::string nombre;

    std::cout << "Edad: ";
    std::cin >> edad;

    std::cout << "Nombre y apellido: ";
    std::getline(std::cin >> std::ws, nombre);

    std::cout << "Nombre y apellido: " << nombre << " Edad: " << edad << std::endl;

    return 0;
}