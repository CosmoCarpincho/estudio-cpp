#include <iostream>

int main() {
  std::string preguntas[] = {
      "1. En que anio se creo C++?: ",
      "2. Quien invento C++?: ",
      "3. Cual es el predecesor de C++?: ",
      "4. Es la Tierra plana?: ",
  };

  std::string opciones[][4] = {{"A. 1969", "B. 1975", "C. 1985", "D. 1989"},
                               {"A. Guido van Rossum", "B. Bjarne Stroustrup",
                                "C. John Carmack", "D. Mark Zuckerberg"},
                               {"A. C", "B. C+", "C. C--", "D. B++"},
                               {"A. si", "B. no", "C. a veces", "D. ni idea"}};

  char respuestasCorrectas[] = {'C', 'B', 'A', 'B'};

  int tam = sizeof(preguntas) / sizeof(preguntas[0]);
  char respuesta;
  int puntaje = 0;

  for (int i = 0; i < tam; i++) {
    std::cout << "***********************************\n";
    std::cout << preguntas[i] << std::endl;
    std::cout << "***********************************\n";
    for (int j = 0; j < (int)(sizeof(opciones[i]) / sizeof(opciones[i][0]));
         j++) {
      std::cout << opciones[i][j] << std::endl;
    }

    std::cin >> respuesta;
    respuesta = (char)toupper(respuesta);

    if (respuesta == respuestasCorrectas[i]) {
      std::cout << "Correcto! :D\n";
      puntaje++;
    } else {
      std::cout << "MAL :(\n";
      std::cout << "Respuesta: " << respuestasCorrectas[i] << std::endl;
    }
  }

  std::cout << "****************************************\n";
  std::cout << "*             RESULTADO                *\n";
  std::cout << "****************************************\n";
  std::cout << "PREGUNTAS: " << tam << std::endl;
  std::cout << "RESPUESTAS CORRECTAS: " << puntaje << std::endl;
  std::cout << "PUNTAJE: " << ((double)puntaje / (double)tam) * 100 << "%";

  return 0;
}