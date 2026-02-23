#include <iostream>

int suma(int a, int b) { return a + b; }

int operar(int a, int b, int (*func)(int, int)) { return func(a, b); }

int main() {
  int (*ptr)(int, int) = suma;

  std::cout << operar(3, 4, ptr) << std::endl;
}