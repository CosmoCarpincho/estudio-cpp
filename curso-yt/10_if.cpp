#include <iostream>

int main() {
    int edad;

    std::cout << "Ingresa tu edad: ";
    std::cin >> edad;

    if (edad >= 18) {
        std::cout << "Bienvenido al sitio";

    } else if (edad < 0) {
        std::cout << "Todavia no has nacido!";
    } else {
        std::cout << "No tienes permitido pasar";
    }

    return 0;
}