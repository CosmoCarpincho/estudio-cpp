// Codigo con errores para los warnings:
// "args": [
//                 "-std=c++20",
//                 "-Wall",
//                 "-Wextra",
//                 "-Weffc++", // muy ruidoso en Programación Modearna OJO
//                 "-Wconversion",
//                 "-Wsign-conversion",
//                 "-pedantic",
//                 "-g",
//                 "-fdiagnostics-color=always",
//                 "${file}",
//                 "-o",
//                 "${fileDirname}\\${fileBasenameNoExtension}.exe"
//             ],

#include <iostream>
#include <vector>

class Persona {
  int edad; // sin inicializar
  double altura;

public:
  Persona(int e, double a) {
    edad = e;
    altura = a;
  }

  int getEdad() const { return edad; }
};

int main() {
  // 1) Variable sin inicializar
  int x;
  std::cout << "x = " << x << '\n';

  // 2) Conversion peligrosa
  double precio = 19.99;
  int precioEntero = precio;
  std::cout << precioEntero << '\n';

  // 3) Signed vs unsigned (BUG CLASICO REAL)
  std::vector<int> numeros = {1, 2, 3};

  for (int i = numeros.size() - 1; i >= 0; --i) {
    std::cout << numeros[i] << '\n';
  }

  // 4) Comparacion sospechosa
  int a = 5;
  if (a = 10)
    std::cout << "Esto siempre pasa\n";

  // 5) Perdida de datos
  long grande = 5000000000;
  int chico = grande;
  std::cout << chico << '\n';

  // 6) Constructor peligroso
  Persona p(25, 1.80);

  return 0;
}
