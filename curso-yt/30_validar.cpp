// programa que validad si un número de tarjeta de credito es valido o no

// ALgoritmo de Luhn
// 1. Duplique cada segundo dígito de derecha a izquierda.
// si el nímero dupklicado tiene 2 digitos, dividalos.
// 2. Sume todos los dígitos del paso 1.
// 3. Sume todos los dígitos impares de derecha a izquierda.
// 4. Sume los resultados de los pasos 2 y 3.
// 5. Si el paso 4 es divisible por 10, # es válido.

#include <iostream>

int obtenerDigito(const int numero);
int sumarDigitosImpares(const std::string numeroDeTarjeta);
int sumarDigitosPares(const std::string numeroDeTarjeta);

int main() {
  // 6011 0009 9013 9424
  // 6 1 0 0 9 1 9 2
  // 1 2 2 0 0 1 8 2 1 8 4 = 29
  //
  // 0 1 0 9 0 3 4 4 = 21
  // 4. 29 + 21 = 50 Si es divisible por 10 es valido -> es valido

  std::string numeroDeTarjeta;
  int resultado = 0;

  std::cout << "Ingresa una tarjeta de credito #: ";
  std::cin >> numeroDeTarjeta;

  resultado =
      sumarDigitosPares(numeroDeTarjeta) + sumarDigitosImpares(numeroDeTarjeta);

  if (resultado % 10 == 0) {
    std::cout << numeroDeTarjeta << " es valido!" << std::endl;

  } else {
    std::cout << numeroDeTarjeta << " NO es valido!" << std::endl;
  }

  return 0;
}
int obtenerDigito(const int numero) { return numero % 10 + (numero / 10 % 10); }
int sumarDigitosImpares(const std::string numeroDeTarjeta) {
  int suma = 0;

  for (int i = numeroDeTarjeta.size() - 1; i >= 0; i -= 2) {
    suma += numeroDeTarjeta[i] - '0';
  }

  return suma;
}
int sumarDigitosPares(const std::string numeroDeTarjeta) {
  int suma = 0;

  for (int i = numeroDeTarjeta.size() - 2; i >= 0; i -= 2) {
    suma += obtenerDigito((numeroDeTarjeta[i] - '0') * 2);
  }

  return suma;
}