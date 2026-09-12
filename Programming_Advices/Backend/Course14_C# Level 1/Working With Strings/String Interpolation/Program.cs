using System;

namespace String_Interpolation
{
    internal class Program
    {
        static void Main(string[] args)
        {
            string FirstName = "Ashraf";
            string LastName = "Korouni";
            byte Age = 30;

            string FullName = ($"Full Name: {FirstName} {LastName}, Age: {Age}");

            Console.WriteLine(FullName);

            Console.ReadKey(true);
        }
    }
}
