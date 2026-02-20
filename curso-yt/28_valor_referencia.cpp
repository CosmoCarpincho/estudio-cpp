#include <iostream>
#include <utility>

// No funciona porque pasa por valor. hace copia del string
void cambio_no_funciona(std::string X, std::string Y);
// ahora se pasa la dirección de memoria & pasa un alias del objeto original. Es
// por referencia. (no es punteros OJO)
void cambio(std::string &X, std::string &Y);
void cambio_punteros(std::string *X, std::string *Y);
void cambio_eficiente(std::string &X, std::string &Y);
void cambio_eficiente_punteros_fuera(std::string **pX, std::string **pY);

int main() {
  std::string X = "Mate";
  std::string Y = "Cafe";

  std::cout << "Original ->" << std::endl;
  std::cout << "X: " << X << std::endl;
  std::cout << "Y: " << Y << std::endl;

  // OJO observar que es igual que cambio los argumentos. OJOOOOO!!!!
  cambio_no_funciona(X, Y);
  std::cout << "cambio no funciona ->" << std::endl;
  std::cout << "X: " << X << std::endl;
  std::cout << "Y: " << Y << std::endl;

  // El compilador entiende que es una referencia. Un Alias.
  cambio(X, Y);
  std::cout << "cambio (por referencia -alias-) ->" << std::endl;
  std::cout << "X: " << X << std::endl;
  std::cout << "Y: " << Y << std::endl;

  cambio_punteros(&X, &Y);
  std::cout << "cambio punteros ->" << std::endl;
  std::cout << "X: " << X << std::endl;
  std::cout << "Y: " << Y << std::endl;

  // Con libreria swap
  std::swap(X, Y);
  std::cout << "swap ->" << std::endl;
  std::cout << "X: " << X << std::endl;
  std::cout << "Y: " << Y << std::endl;

  // CAMBIO EFICIENTE usando move
  cambio_eficiente(X, Y);
  std::cout << "cambio eficiente ->" << std::endl;
  std::cout << "X: " << X << std::endl;
  std::cout << "Y: " << Y << std::endl;

  // cambio eficiente en el sentido que no hago la copia *X = *Y sino que solo
  // cambio los punteros para hacerlo necesito trabajar con punteros fuera de la
  // función

  std::string *pX;
  std::string *pY;

  pX = &X;
  pY = &Y;

  // IMPORTANTE: aunque esto esta bien las variables originales X y Y no
  // cambian. Ver 28.1 explicación chatgpt
  cambio_eficiente_punteros_fuera(&pX, &pY);
  std::cout << "cambio eficiente punteros fuera (los originales no cambian) "
               "los puteros si->"
            << std::endl;
  std::cout << "X: " << X << std::endl;
  std::cout << "Y: " << Y << std::endl;
  std::cout << "*pX: " << *pX << std::endl;
  std::cout << "*pY: " << *pY << std::endl;

  return 0;
}

void cambio_no_funciona(std::string X, std::string Y) {

  std::string temp = Y;
  Y = X;
  X = temp;

  return;
}

void cambio(std::string &X, std::string &Y) {

  std::string temp = Y;
  Y = X;
  X = temp;

  return;
}

void cambio_punteros(std::string *X, std::string *Y) {
  // el puntero X que entra es una copia del puntero externo.
  std::string temp = *Y;
  *Y = *X;
  *X = temp;
}

void cambio_eficiente(std::string &X, std::string &Y) {
  std::string temp = std::move(Y);
  Y = std::move(X);
  X = std::move(temp);
}

void cambio_eficiente_punteros_fuera(std::string **ppX, std::string **ppY) {

  std::string *ptemp = *ppY;
  *ppY = *ppX;
  *ppX = ptemp;
}

// como los strings tienen el problema de la copia tienen incorporado el metodo
// swap asi que se podria hacer: pero es redundate digamos mejor usarlo fuera.
void cambio_metodo(std::string &X, std::string &Y) { X.swap(Y); }