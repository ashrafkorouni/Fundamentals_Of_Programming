using System;

namespace Unary_Operators
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int number = 10, result;
            bool Flag = true;


            result = +number;
            Console.WriteLine("+Number: " + result); // 10

            result = -number;
            Console.WriteLine("-Number: " + result); // -10

            result = ++number;
            Console.WriteLine("++Number: " + result);// 11

            result = --number;
            Console.WriteLine("--Number: " + result);// 10
                        
            Console.WriteLine((number++)); // 10
            Console.WriteLine((number));   // 11

            Console.WriteLine((++number)); // 12
            Console.WriteLine((number));   // 12

            Console.WriteLine("!Falg: " + (!Flag));// False

            Console.ReadKey();
        }
    }
}
