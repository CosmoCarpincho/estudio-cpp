#include <iostream>
#include <utility> // Para std::move

struct ImagenCPP {
  int ancho;
  int alto;
  int *pixeles;

  // Constructor normal
  ImagenCPP(int a, int h) : ancho(a), alto(h), pixeles(new int[a * h]) {}

  // ¡LA MAGIA DE C++! Operador Move (Se activa con std::move)
  // El '&&' significa "esto es un objeto temporal o a punto de morir, ¡róbalo!"
  ImagenCPP &operator=(ImagenCPP &&otro) {
    if (this != &otro) { // Evitar robarse a sí mismo
      delete[] pixeles;  // 1. Limpio mi basura vieja (si la tengo)

      // 2. "Robo" los punteros y datos del otro (Cero copias de píxeles)
      ancho = otro.ancho;
      alto = otro.alto;
      pixeles = otro.pixeles;

      // 3. ¡EL TRUCO! Dejo al otro en un estado nulo/vacío
      // Si no hago esto, cuando el otro muera, borrará los píxeles que le acabo
      // de robar
      otro.ancho = 0;
      otro.alto = 0;
      otro.pixeles = nullptr;
    }
    return *this;
  }
};

int main() {
  ImagenCPP img1(1920, 1080);
  ImagenCPP img2(800, 600);

  // Intercambio ultra eficiente usando std::move
  ImagenCPP temp = std::move(img1); // temp roba a img1 (img1 queda vacío)
  img1 = std::move(img2);           // img1 roba a img2 (img2 queda vacío)
  img2 = std::move(temp); // img2 roba a temp (temp queda vacío y muere en paz)

  // O simplemente usar: std::swap(img1, img2); que hace exactamente lo de
  // arriba.

  std::cout << "Estilo C++: img1 ahora tiene ancho " << img1.ancho << std::endl;

  return 0;
}