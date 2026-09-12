using System;

namespace While_Loop
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int i = 1;

            while (i <= 5)
            {
                Console.WriteLine("C# While Loop: Iterator {0}", i);
                i++;
            }

            Console.ReadKey(true);
        }
               
    }
}
