using System;
using System.Linq;

namespace Count___Sum_And_Average_Using_System.Linq
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int[] Numbers = { 1, 9, 6, 20, 88 };

            Console.WriteLine("Count: " + Numbers.Count());
            Console.WriteLine("Sum: " + Numbers.Sum());
            Console.WriteLine("Average: " + Numbers.Average());

            Console.ReadKey();
        }
    }
}
