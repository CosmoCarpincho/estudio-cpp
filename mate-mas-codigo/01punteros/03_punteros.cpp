#include <iostream>

int main() {
  int arr[5] = {10, 20, 30, 40, 50};

  int *p = arr;

  std::cout << *p << std::endl;
  std::cout << *(p + 2) << std::endl;

  for (int i = 0; i < 5; ++i)
    std::cout << *(p + i) << " ";

  return 0;
}