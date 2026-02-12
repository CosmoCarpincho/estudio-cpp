#include <iostream>

int main() {
    int suma = 0;

    for (int i = 1; i <= 100; i++) {
        suma += i;
    }

    std::cout << "Suma: " << suma << "\n";
    return 0;
}