#include <iostream>
#include <string>

// Prototipo: recibe la dirección de los punteros
void cambio_punteros_de_punteros(std::string **ppX, std::string **ppY);

int main() {
  // 1. Los datos originales (Las "casas")
  std::string s1 = "Mate";
  std::string s2 = "Cafe";

  // 2. Los punteros (Las "etiquetas" que apuntan a las casas)
  std::string *pX = &s1;
  std::string *pY = &s2;

  std::cout << "--- Antes del cambio ---" << std::endl;
  std::cout << "pX apunta a: " << *pX << " (Direccion: " << pX << ")"
            << std::endl;
  std::cout << "pY apunta a: " << *pY << " (Direccion: " << pY << ")"
            << std::endl;

  // 3. Pasamos la DIRECCIÓN de los punteros (&pX y &pY)
  // Esto es un triple salto: la función recibe dónde viven los punteros
  cambio_punteros_de_punteros(&pX, &pY);

  std::cout << "\n--- Despues del cambio (Solo movimos etiquetas) ---"
            << std::endl;
  std::cout << "pX ahora apunta a: " << *pX << " (Direccion: " << pX << ")"
            << std::endl;
  std::cout << "pY ahora apunta a: " << *pY << " (Direccion: " << pY << ")"
            << std::endl;

  std::cout << "s1: " << s1 << std::endl;
  std::cout << "s2: " << s2 << std::endl;

  return 0;
}

void cambio_punteros_de_punteros(std::string **ppX, std::string **ppY) {
  // ppX es la dirección del puntero pX del main
  // *ppX es el puntero pX propiamente dicho

  std::string *ptemp = *ppX; // Guardamos la dirección a la que apunta pX
  *ppX = *ppY;               // Hacemos que pX apunte a donde apunta pY
  *ppY = ptemp;              // Hacemos que pY apunte a lo que guardamos
}

// Aunque este método es el más eficiente para intercambiar "vistas" de objetos
// muy grandes sin moverlos, tiene un detalle: las variables originales s1 y s2
// no han cambiado. Si después del cambio haces std::cout << s1;, seguirá
// imprimiendo "Mate". Lo que cambió fue tu acceso a ellas a través de pX y pY.

// Por eso en C++ moderno usamos std::move; porque logra la misma velocidad que
// este lío de punteros, pero sí modifica los objetos originales para que X pase
// a ser "Cafe" y Y pase a ser "Mate" de forma definitiva.