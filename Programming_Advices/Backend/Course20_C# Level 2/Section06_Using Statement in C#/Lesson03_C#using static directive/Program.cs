using System;

// Using Static Directive
using static System.Math;

namespace Lesson03_C_using_static_directive
{
    internal class Program
    {
        static void Main(string[] args)
        {
            double result = Sqrt(9);

            Console.WriteLine("Square root of 9 is " + result);

            Console.ReadKey();
        }
    }
}
