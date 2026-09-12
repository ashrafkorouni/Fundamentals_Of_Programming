using System;

namespace Implicit_Casting
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int myInt = 9;
            double myDouble = myInt;

            Console.WriteLine(myInt);
            Console.WriteLine(myDouble);

            char myChar = 'A';
            int myInt2 = myChar;

            Console.WriteLine(myInt2);

            Console.ReadKey();
        }
    }
}
