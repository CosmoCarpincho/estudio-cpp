# B registra instancias de A
class A:
  def __init__(self, id):
    self.id = id

class B:
  def __init__(self):
    self.registros = []
  
  def registrar(self, a):
    self.registros.append(a)

# C tiene datos de inicialización de D

class D:
  def __init__(self, d1, d2):
    self.d1 = d1
    self.d2 = d2

class C:
  def __init__(self, d1, d2, d3, d4):
    self.d1 = d1
    self.d2 = d2
    self.d3 = d3
    self.d4 = d4

  def crear_d(self):
    return D(self.d1, self.d2)
  
def usar_c_inicializada_d():
  c = C(1,2,3,4)
  d = c.crear_d()
  print(f"{d.d1} {d.d2}")
