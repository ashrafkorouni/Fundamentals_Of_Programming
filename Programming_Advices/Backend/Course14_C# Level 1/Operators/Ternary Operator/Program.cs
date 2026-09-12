using System;

namespace Ternary_Operator
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int Number = 12;
            string result;

            result = (Number % 2 == 0) ? "Even Number" : "Odd Number";
            Console.WriteLine("{0} Is an {1}", Number, result);

            Console.ReadKey();
        }
    }
}
