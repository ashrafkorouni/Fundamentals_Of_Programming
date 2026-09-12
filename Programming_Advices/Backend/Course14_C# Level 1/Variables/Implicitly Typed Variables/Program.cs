using System;

namespace Implicitly_Typed_Variables
{
    internal class Program
    {
        static void Main(string[] args)
        {
            /* Implicitly typed variables
             Alternatively in C#, we can declare a variable without knowing 
             its type using var keyword. 
             Such variables are called implicitly typed local variables.

             Variables declared using var keyword must be initialized at the time of declaration.
            */

            var v = 10;
            var d = 1.5;
            var a = "Ashraf";

            Console.WriteLine("v = {0}, d = {1}, a = {2}", v, d, a);
            Console.ReadKey();
        }
    }
}
