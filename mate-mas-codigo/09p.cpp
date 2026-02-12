#include <iostream>
#include <string>

struct Persona {
    std::string nombre;
    int edad;
};

int main() {
    Persona p{"Cosmo", 35};
    Persona p2 = {"Pepe", 23};

    std::cout << p.nombre << " - " << p.edad << "\n";
    std::cout << p2.nombre << " - " << p2.edad << "\n";
    return 0;
}