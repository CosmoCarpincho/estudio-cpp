#include <iostream>

// Nuestro struct "pesado"
struct ImagenC {
  int ancho;
  int alto;
  int *pixeles; // Puntero a la memoria pesada (ej. un millón de enteros)
};

// La función estilo C recibe punteros a los structs originales
void swap_estilo_c(ImagenC *A, ImagenC *B) {
  // 1. Guardamos los datos de A temporalmente
  int temp_ancho = A->ancho;
  int temp_alto = A->alto;
  int *temp_pixeles =
      A->pixeles; // Guardamos LA DIRECCIÓN, no el millón de píxeles

  // 2. Metemos los datos de B en A
  A->ancho = B->ancho;
  A->alto = B->alto;
  A->pixeles = B->pixeles;

  // 3. Metemos los datos temporales en B
  B->ancho = temp_ancho;
  B->alto = temp_alto;
  B->pixeles = temp_pixeles;
}

int main() {
  ImagenC img1 = {1920, 1080, new int[1920 * 1080]}; // Simula memoria reservada
  ImagenC img2 = {800, 600, new int[800 * 600]};

  // Pasamos las direcciones (&) para modificarlos desde adentro
  swap_estilo_c(&img1, &img2);

  std::cout << "Estilo C: img1 ahora tiene ancho " << img1.ancho << std::endl;

  return 0;
}