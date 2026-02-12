#include <iostream>
#include <string>

class Persona {
    std::string nombre;

  public:
    Persona(std::string n) : nombre(n) {}

    void saludar() { std::cout << "Hola, soy " << nombre << "\n"; }
};

int main() {
    Persona p("Cosmo");

    p.saludar();

    return 0;
}