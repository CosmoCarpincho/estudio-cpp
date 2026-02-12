#include <iostream>

int main() {
    int x; // declaración
    x = 5; // asignación

    int y = 6;

    int suma = x + y;

    std::cout << x << std::endl;
    std::cout << y << std::endl;
    std::cout << suma << std::endl;

    // // ojo un double en int
    // int decimal_en_int = 24.7; // da un warning y corta el .7

    // std::cout << decimal_en_int << std::endl;

    // double o flotantes
    double precio = 10.99; // 64 bits
    double promedio = 2.5;
    double temperatura = 25.1151615; // redondea a 25.1152

    float precio2 = 22.98; // 32 bits

    long double numerosgrandes = 11.123004929930;

    std::cout << "Redondea los decimales OJO! -> " << temperatura << std::endl;

    // char un solo caracter

    char a = 'a';

    // Booleanos
    bool is_student = true; // true 1 false 0

    // String
    std::string nombre = "cosmo";

    std::cout << "Hola " << nombre;
    return 0;
}