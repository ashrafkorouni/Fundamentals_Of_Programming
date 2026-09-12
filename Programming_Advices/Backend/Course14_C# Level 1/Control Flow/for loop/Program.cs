using System;


namespace for_loop
{
    internal class Program
    {
        static void Main(string[] args)
        {
            //Console.WriteLine("Forword Loop");
            //for (byte i = 0; i < 10; i++)
            //{
            //    Console.WriteLine(i);
            //}


            //Console.WriteLine("\nBackword Loop");
            //for (int i = 9; i >= 0; i--)
            //{
            //    Console.WriteLine(i);
            //}

            Console.WriteLine("\nNested Loops");
            for (int i = 1; i <= 10; i++)
            {
                for (int j = 1; j <= 10; j++)
                {
                    Console.WriteLine("{0} * {1} = " + (i * j), i, j);
                }
            }

            Console.ReadKey();
        }
    }
}
