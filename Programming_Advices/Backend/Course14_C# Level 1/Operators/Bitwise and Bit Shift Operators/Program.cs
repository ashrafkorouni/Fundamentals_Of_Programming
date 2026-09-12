using System;

namespace Bitwise_and_Bit_Shift_Operators
{
    internal class Program
    {
        static void Main(string[] args)
        {
            // Bitwise Complement
            // ~ => Tilde
            int x = 5;
            int result = ~x;
            // ~x = -(x + 1) 
            Console.WriteLine("~5      = " + result);// ~5 = -(5 + 1) => -6

            // Bitwise AND (&)
            int y = 7;
            int z = 3;
            Console.WriteLine("7 & 3   = " + (y & z)); // 3

            // Bitwise OR (|)
            byte a = 10;
            byte q = 6;
            Console.WriteLine("10 | 6  = " + (a | q)); // 14

            // Bitwise XOR (^)
            // Exclusive OR x ^ y
            //10 =>     00001010
            // 6 =>     00000110
            // 10 ^ 6 = 00001100
            // ------------------
            // result is = 12
            Console.WriteLine("10 ^ 6  = " + (a ^ q)); // 12

            // Left Shift (<<)
            // 3 =>      00000011
            // 3 << 1 => 00000110 => 6
            int i = 3;
            Console.WriteLine("3 << 1  = " + (i << 1)); // 6

            // Right Shift (>>)
            // 10 = >     00001010
            // 10 >> 1 => 00000101 => 5
            int b = 10;
            Console.WriteLine("10 >> 1 = " + (b >> 1));// 5


            Console.ReadKey();  
        }
    }
}
