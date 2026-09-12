using System;

namespace Assignment_Operators
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int x = 10;

            x += 2;
            //x -= 2;
            //x *= 2;
            //x /= 2;
            //x %= 2;
            Console.WriteLine(x);

            x &= 5;// Bitwise AND &
            Console.WriteLine(x); // 4

            x |= 6;// Bitwise OR | 
            Console.WriteLine(x); // 6

            x ^= 2;// Bitwise XOR
            Console.WriteLine(x); // 4

            int y = 10;
            y >>= 2;
            Console.WriteLine(y);

            y <<= 5;
            Console.WriteLine(y);

            
            Console.ReadKey();

        }
    }
}
