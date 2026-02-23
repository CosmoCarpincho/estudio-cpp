#include <iostream>

int main() {
  int rows = 3;
  int cols = 4;

  int **matrix = new int *[rows];

  for (int i = 0; i < rows; ++i)
    matrix[i] = new int[cols];

  matrix[1][2] = 99;

  std::cout << matrix[1][2] << std::endl;

  for (int i = 0; i < rows; ++i)
    delete[] matrix[i];

  delete[] matrix;

  return 0;
}