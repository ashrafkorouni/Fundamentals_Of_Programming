using System;

namespace Return_Values
{
    internal class Program
    {
        static string GetMyName()
        {
            return "Ashraf Korouni";
        }

       
        static void Main(string[] args)
        {
            Console.WriteLine("My Name Is: {0}", GetMyName());
            
            Console.ReadKey();
        }
    }
}
