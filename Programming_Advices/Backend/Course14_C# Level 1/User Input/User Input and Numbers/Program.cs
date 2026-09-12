using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace User_Input_and_Numbers
{
    internal class Program
    {
        static void Main(string[] args)
        {
            Console.WriteLine("Enter Your Age:");

            int Age = Convert.ToInt32(Console.ReadLine());

            Console.WriteLine("\nYour Age Is: " + Age);

            Console.WriteLine("\nEnter Your Rate:");
            float Rate = Convert.ToSingle(Console.ReadLine());


            Console.WriteLine("\nMy Rate Is: " + Rate);
            Console.ReadKey();
        }
    }
}
