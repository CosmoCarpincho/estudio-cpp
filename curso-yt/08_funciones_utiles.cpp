#include <algorithm>
#include <cmath>
#include <iostream>

int main() {
    double x = 3;
    double y = 4;
    double z;
    double min;

    z = std::max(x, y);
    std::cout << z << std::endl;

    min = std::min(x, y);
    std::cout << min << std::endl;

    // con cmath
    // potencia
    std::cout << "Potencia: " << std::pow(2, 3) << std::endl;

    // raiz
    std::cout << "Raiz cuadrada: " << std::sqrt(25) << std::endl;

    // absoluto

    std::cout << "Valor absoluto: " << std::abs(-15) << std::endl;

    // redondear 3.5 -> 4
    std::cout << "Redondeado " << std::round(3.14) << std::endl;

    // redondear para arriba
    std::cout << "Redondear para arriba: " << std::ceil(3.14) << std::endl;

    // redondear para abajo
    std::cout << "Redondear para abajo: " << std::floor(3.14) << std::endl;

    return 0;
}