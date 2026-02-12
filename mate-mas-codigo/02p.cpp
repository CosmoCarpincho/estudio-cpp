#include <iostream>

int main() {
    int x;
    std::cout << "Numero: ";
    std::cin >> x;

    if (x > 0) {
        std::cout << "Positivo\n";
    } else if (x < 0) {
        std::cout << "Negativo\n";
    } else {
        std::cout << "cero\n";
    }

    return 0;
}