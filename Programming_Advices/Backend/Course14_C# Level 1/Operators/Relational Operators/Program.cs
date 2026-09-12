using System;


namespace Relational_Operators
{
    internal class Program
    {
        static void Main(string[] args)
        {
            // Relational Operators

            Console.WriteLine(10 == 9);   // False.
            Console.WriteLine(10 > 9);    // True.
            Console.WriteLine(-5 < -10);  // False.
            Console.WriteLine(10 < -5);   // False.
            Console.WriteLine(100 != 100);// False.
            Console.WriteLine(50 <= 90);  // True.
            Console.WriteLine(150 >= 60); // True.

            // Logical Operators
            Console.WriteLine(100 > 50 && 200 < 300); // True && True => True.
            Console.WriteLine(20 > 50 && 200 < 300);  // False && True => False.
            Console.WriteLine(20 > 50 && 200 < 100);  // False && False => False.
             
            Console.WriteLine(80 < 100 || 10 == 10);  // True || True => True.
            Console.WriteLine(80 < 30 || 10 == 10);   // False || True => True.
            Console.WriteLine(80 < 30 || 10 != 10);   // False || False => False.

        }
    }
}
