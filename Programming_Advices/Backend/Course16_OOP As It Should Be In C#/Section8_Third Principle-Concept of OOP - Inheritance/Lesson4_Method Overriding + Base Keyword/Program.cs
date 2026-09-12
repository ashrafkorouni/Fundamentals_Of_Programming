using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

class clsA
{
    public virtual void Print()
    {

        Console.WriteLine("Hi, I'm Print method from the base class A.");

    }
}

class clsB : clsA
{
    
    public override void Print()
    {

        base.Print();
        Console.WriteLine("Hi, I'm Print method from the derived class B.");
    }
}


namespace Lesson4_Method_Overriding___Base_Keyword
{
    internal class Program
    {
        static void Main(string[] args)
        {
            clsB B = new clsB();

            B.Print();
            Console.ReadKey();
        }
    }
}
