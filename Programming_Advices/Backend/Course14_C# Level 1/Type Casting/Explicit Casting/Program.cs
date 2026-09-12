using System;

namespace Explicit_Casting
{
    internal class Program
    {
        static void Main(string[] args)
        {
            // Explicit Casting
            double myDouble = 9.785646546545;

            int myInt = (int)myDouble;// Manual casting: double to int

            Console.WriteLine(myDouble);// 9.785646546545
            Console.WriteLine(myInt); // 9


            // Implicit Casting
            int C = 100;
            double d = C; // Automatic casting: int to double

            Console.WriteLine(d);// 100

            // Explicit Casting
            float myFloat = (float)myDouble;// Manual casting: double to float
            Console.WriteLine(myFloat); // 9.785646

            Console.ReadKey();


        }
    }
}
