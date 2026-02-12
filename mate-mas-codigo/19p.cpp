#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> v = {1, 2, 3, 4};

    auto it = std::find(v.begin(), v.end(), 3);

    if (it != v.end())
        std::cout << "Encontrado\n";
    else
        std::cout << "No encontrado\n";

    return 0;
}