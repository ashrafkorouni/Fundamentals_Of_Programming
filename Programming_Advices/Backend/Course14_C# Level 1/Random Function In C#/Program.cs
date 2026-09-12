using System;

namespace Random_Function_In_C_
{
    internal class Program
    {
        static void Main(string[] args)
        {
            Random ran = new Random();

            for (int i = 0; i < 4; i++)
            {
                Console.WriteLine(ran.Next(10, 20));// returns random integers >= 10 and < 20
            }
        }
    }
}
