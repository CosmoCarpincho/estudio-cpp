#include <iostream>

// interesante const
void imprimir(const int &x) { std::cout << x << std::endl; }

int main() {
    int n = 10;
    imprimir(n);

    return 0;
}