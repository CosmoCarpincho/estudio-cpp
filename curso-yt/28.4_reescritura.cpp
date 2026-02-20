#include <iostream>

struct ImagenC {
  int ancho;
  int alto;
  int *pixeles;
};

void swap_estilo_c(ImagenC *A, ImagenC *B) {
  int temp_ancho = A->alto;
  int temp_alto = A->alto;
  int *temp_pixeles = A->pixeles;

  A->ancho = B->ancho;
  A->alto = B->alto;
  A->pixeles = B->pixeles;

  B->ancho = temp_ancho;
  B->alto = temp_alto;
  B->pixeles = temp_pixeles;
}

int main() {
  ImagenC img1 = {1920, 1080, new int[1920 * 1080]};
  ImagenC img2 = {800, 600, new int[800 * 600]};

  swap_estilo_c(&img1, &img2);

  std::cout << "Estilo C: img1 ahora tiene ancho" << img1.ancho << std::endl;

  return 0;
}
