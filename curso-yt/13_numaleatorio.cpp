#include <iostream>

// pseudoaleatorio
int main() {
  srand(time(NULL));

  int num = rand() % 6; // 0 al 5

  std::cout << num;

  return 0;
}