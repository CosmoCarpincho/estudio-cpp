#include <iostream>
#include <vector>

// para renombrar un tipo de dato usar typedef. por convención poner _t al final que significa tipo
typedef std::vector<std::pair<std::string, int>> pair_list_t;

// typedef fue reemplazado por la palabra reservada using. ya que funciona mejor con plantillas.

using pair_list_2_t = std::vector<std::pair<std::string, int>>;

int main() {

    pair_list_t pair_list;
    pair_list_2_t pair_list_2;

    return 0;
}