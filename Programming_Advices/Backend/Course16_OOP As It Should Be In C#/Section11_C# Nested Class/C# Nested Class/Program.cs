using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

public class outerClass
{
    private int outerVariable;

    public outerClass(int outerVariable)
    {
        this.outerVariable = outerVariable;
    }

    public void outerMethod()
    {
        Console.WriteLine("Outer Method Is Called...");
    }


    public class InnerClass
    {
        private int innerVariable;

        public InnerClass(int innerVariable)
        {
            this.innerVariable = innerVariable;
        }

        public void innerMethod()
        {
            Console.WriteLine("Ineer Method Called With Inner Variable = " + innerVariable);
        }

        public void AccessOuterVariable(outerClass Outer)
        {
            Console.WriteLine("Accessing Outer Variable From inner Class: " + Outer.outerVariable);
        }



    }
}


namespace C__Nested_Class
{
    internal class Program
    {
        static void Main(string[] args)
        {
            outerClass Outer = new outerClass(53);

            outerClass.InnerClass Inner = new outerClass.InnerClass(57);


            Outer.outerMethod();
            Inner.innerMethod();
            Inner.AccessOuterVariable(Outer);


            Console.ReadKey();

        }
    }
}
