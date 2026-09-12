using System;

namespace ReadLine___
{
    internal class Program
    {
        static void Main(string[] args)
        {
            
            Console.WriteLine("Enter UserName");

            string UserName = Console.ReadLine(); // ReadLine() always reads string.
            Console.WriteLine("\nUser Name: " + UserName);

            Console.ReadKey();
        }
    }
}
