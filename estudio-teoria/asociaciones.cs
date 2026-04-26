using System.Collections.Generic;
using System.ComponentModel;
using System.Data.Common;
using System.Diagnostics.Contracts;
using System.Net.Http.Headers;
using System.Reflection.Metadata.Ecma335;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices.Marshalling;
using System.Security.Cryptography;
using System.Security.Cryptography.X509Certificates;
using Microsoft.VisualBasic;

namespace estudio;

public class asociaciones
{

// B registra instancias de A
class A
{
  public int Id;
}

class B
{
  private List<A> registros = new List<A>();

  public void Registrar(A a)
  {
    registros.Add(a);
  }
}


// C tiene los datos de inicialización de D

public class D(int d1, int d2)
  {
    public void Imprimir()
    {
      System.Console.WriteLine($"Datos {d1} : {d2}");
    }
  }


public class C(int id, int d1, int d2, int d3, int d4)

{
  public int D3 {get; set;} = d3;
  public int D4 {get; set;} = d4;

  public D CrearD()
    {
      return new D(d1, d2);
    }
}

public void Probar_Crear_D_por_C()
  {
    C c = new C(99, 1,2,3,4);
    var d = c.CrearD();
    
    d.Imprimir();

  }
}