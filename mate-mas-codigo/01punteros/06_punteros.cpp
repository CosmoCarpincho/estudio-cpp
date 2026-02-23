// Smart pointers
#include <iostream>
#include <memory>

class Recurso {
public:
  Recurso() { std::cout << "Adquirido\n"; }
  ~Recurso() { std::cout << "Liberado\n"; }
};

int main() {
  std::unique_ptr<Recurso> ptr1 = std::make_unique<Recurso>();
  std::unique_ptr<Recurso> ptr2 = std::move(ptr1);

  if (!ptr1)
    std::cout << "ptr1 es null\n";

  return 0;
}