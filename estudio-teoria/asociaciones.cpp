#include <iostream>
#include <vector>
// GRASP
// Creador
// B registra instancias de A

class A {
public:
  int id;
};

class B {
  std::vector<A *> registros;

public:
  void registrar(A *a) { registros.push_back(a); }
};

// C tiene datos de inicialización de D

class D {
public:
  int d1;
  int d2;

  D(int d1, int d2) : d1(d1), d2(d2) {}
};

class C {
private:
  int id;

public:
  int d1;
  int d2;
  int d3;
  int d4;

  C(int id, int d1, int d2, int d3, int d4)
      : id(id), d1(d1), d2(d2), d3(d3), d4(d4) {}

  D crear_D() { return D(d1, d2); }
};

class D2 {
private:
  int d1;
  int d2;

public:
  D2(int d1, int d2) : d1(d1), d2(d2) {}

  void imprimir() const { std::cout << d1 << " " << d2 << std::endl; }
};

class C2 {
private:
  int id;
  int d1;
  int d2;
  int d3;
  int d4;

public:
  C2(int id, int d1, int d2, int d3, int d4)
      : id(id), d1(d1), d2(d2), d3(d3), d4(d4) {}

  D2 crearD2() const { return D2(d1, d2); }
};

void probar_C2_crea_D2() {
  C2 c2(99, 1, 2, 3, 4);
  D2 d2 = c2.crearD2();

  d2.imprimir();
}