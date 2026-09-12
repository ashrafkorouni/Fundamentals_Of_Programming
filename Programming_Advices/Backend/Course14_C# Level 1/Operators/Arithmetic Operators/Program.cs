using System;

namespace Arithmetic_Operators
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int x = 100;
            int y = 200;

            x = x + y;  
            Console.WriteLine(x);

            x = x - y;
            Console.WriteLine(x);

            int z = x * y;
            Console.WriteLine(z);

            Console.WriteLine(100 + 400); // 500
            Console.WriteLine(500 - 200); // 300
            Console.WriteLine(500 * 2);   // 1000
            Console.WriteLine(21 % 2);    // 1
            Console.WriteLine(20 % 2);    // 0
            Console.WriteLine(17 / 2);    // 8
            Console.WriteLine(17 / 2f);   // 8.5

            Console.ReadKey();
        }
    }
}
