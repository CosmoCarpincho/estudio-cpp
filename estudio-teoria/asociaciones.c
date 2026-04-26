// B registra instancias de A
#include <stdio.h>

typedef struct {
  int id;
} A;

typedef struct {
  A *registros[10];
  int count;
} B;

void registrar(B *b, A *a) { b->registros[b->count++] = a; }

// C tiene datos de inicialización de D

typedef struct C C; // declaración

typedef struct {
  int d1;
  int d2;
} Datos;

typedef struct {
  int id;
  Datos *datos;
} D;

typedef struct {
  int id;
  Datos d;
  D (*crear)(struct C *); // Tiene que apuntar a crear_D_desde_C

} C;

D crear_D_desde_C(C *c) {
  D objeto_D;
  objeto_D.id = c->id;
  objeto_D.datos = &c->d;
  return objeto_D;
}

void uso_inicializacion() {
  C c;
  c.id = 10;
  c.d.d1 = 5;
  c.d.d2 = 7;

  c.crear = crear_D_desde_C;
  D d = c.crear(&c);

  printf("%d %d\n", d.id, d.datos->d1);
}
