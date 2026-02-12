#include <iostream>

int main() {
    std::string my_string = "Hola";

    std::string my_other_string = "Mundo";

    std::cout << my_string + " " + my_other_string << std::endl;

    my_string.append(" Perro");
    std::cout << my_string << std::endl;

    return 0;
}