#include <iostream>

namespace primero {
int x = 1;
int y = 33;
} // namespace primero

namespace segundo {
int x = 2;
}

int main() {
    using namespace primero;
    using namespace std; // para sacar el std ...  no se recomienda mejor lo siguiente ->
    using std::cout;     // traer especificamente que queremos de std
    using std::endl;

    int x = 0;
    // :: operador de resolución de ambito

    std::cout << "X = " << x << " Primero: " << primero::x << " Segundo: " << segundo::x
              << std::endl;

    std::cout << "Usar el namespace con using . primero -> y :" << y << std::endl;
    // OBSERVAR QUE LEE DE UNA la variable y porque no existe en el ambito de main. en cambio con x
    // si hay que poner el operador de resoluciónd e ambito

    cout << "Saque el std de dos formas" << endl;
    return 0;
}