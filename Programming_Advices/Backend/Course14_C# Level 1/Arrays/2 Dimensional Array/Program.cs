using System;

namespace _2_Dimensional_Array
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int[,] Nums = { { 15, 79 }, { 88, 33 } };

            Console.WriteLine("Element at Index [0, 0] = " + Nums[0, 0]); 
            Console.WriteLine("Element at Index [1, 0] = " + Nums[1, 0]);


            int[,] Numbers = { { 1, 2, 3 }, { 4, 5, 6 }, { 7, 8, 9 } } ;

            for (int i = 0; i < Numbers.GetLength(0); i++)
            {
                for (int j = 0; j < Numbers.GetLength(1); j++)
                {
                    Console.Write(Numbers[i,j] + " ");
                }
                Console.Write("\n");
            }

            Console.ReadKey();
        }
    }
}
