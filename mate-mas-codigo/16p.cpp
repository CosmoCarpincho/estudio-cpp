#include <iostream>

void duplicar(int &x) { x *= 2; }

int main() {
    int n = 5;
    duplicar(n);
    std::cout << n << std::endl;
    return 0;
}