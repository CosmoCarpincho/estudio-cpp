#include <cmath>
#include <iostream>

// hipotenusa triangulo rectangulo
int main() {

    double l1;
    double l2;
    double hip;

    std::cout << "Primer lado: ";
    std::cin >> l1;

    std::cout << "Segundo lado: ";
    std::cin >> l2;

    std::cout << "l1: " << l1 << " l2: " << l2 << std::endl;

    hip = std::sqrt(l1 * l1 + l2 * l2);

    std::cout << "Hipotenuza: " << hip;

    return 0;
}