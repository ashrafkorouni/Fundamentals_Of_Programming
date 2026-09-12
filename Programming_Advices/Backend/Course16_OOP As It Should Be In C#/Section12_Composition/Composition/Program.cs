using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;


public class clsA
{
    public int x;
    public int y;

    public void Method1()
    {
        Console.WriteLine("Method1 of class A is called..");
    }

    public void Method2()
    {
        Console.WriteLine("Method2 of class A is called");
        Console.WriteLine("\nNow i will call method1 of class B...");

        //defining an object of another class inside this class is called composition.
        clsB objectB1 = new clsB();
        objectB1.Method1();
    }
}

public class clsB
{
    public void Method1()
    {
        Console.WriteLine("Method 1 of class B is called..");
    }
}

namespace Composition
{
    internal class Program
    {
        static void Main(string[] args)
        {
            clsA objectA1 = new clsA();

            objectA1.Method1();
            objectA1.Method2();

            Console.ReadKey();
        }
    }
}
