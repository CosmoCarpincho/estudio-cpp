#include <cstring>
#include <iostream>

class Buffer {
private:
  size_t size;
  int *data;

public:
  // Constructor
  Buffer(size_t s) : size(s), data(new int[s]{}) {}

  // Destructor
  ~Buffer() { delete[] data; }

  // Copy constructor (deep copy)
  Buffer(const Buffer &other) : size(other.size), data(new int[other.size]) {
    std::memcpy(data, other.data, size * sizeof(int));
  }

  // Copy assignment
  Buffer &operator=(const Buffer &other) {
    if (this == &other)
      return *this;

    delete[] data;
    size = other.size;
    data = new int[size];
    std::memcpy(data, other.data, size * sizeof(int));
    return *this;
  }

  // Move constructor
  Buffer(Buffer &&other) noexcept : size(other.size), data(other.data) {
    other.data = nullptr;
    other.size = 0;
  }

  // Move assignment
  Buffer &operator=(Buffer &&other) noexcept {
    if (this == &other)
      return *this;

    delete[] data;

    size = other.size;
    data = other.data;

    other.data = nullptr;
    other.size = 0;

    return *this;
  }

  int &operator[](size_t i) { return data[i]; }

  size_t getSize() const { return size; }
};

int main() {

  Buffer a(5);
  a[0] = 42;

  Buffer b = std::move(a);

  std::cout << b[0] << std::endl;

  return 0;
}