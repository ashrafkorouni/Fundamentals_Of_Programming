using System;

namespace Operators
{
    internal class Program
    {
        static void Main(string[] args)
        {
            DateTime d1 = new DateTime(2025, 3, 5);
            DateTime d2 = new DateTime(2026, 3, 6 , 5, 30, 50);

            TimeSpan Time = new TimeSpan(3, 5, 30, 25);

            Console.WriteLine(d1 + Time);// 2025-03-08 5:30:25
            Console.WriteLine(d2 - d1);// 366.05:30:50
            Console.WriteLine(d1 - Time);// 2025-03-02 5:30:25
            Console.WriteLine(d2 > d1);// True
            Console.WriteLine(d1 != d2);// True
            Console.WriteLine(d1 == d2);// False
            Console.WriteLine(d1 >= d2);// False
            Console.WriteLine(d1 <= d2);// True
        }
    }
}
