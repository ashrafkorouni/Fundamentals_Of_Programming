using System;
using System.Linq;

namespace Find_Minimum_and_Maximum_Element_Using_System.Linq
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int[] Numbers = { 50, 20, -40, -63, 90, 53, -20 };

            Console.WriteLine("Min Number in array:" + Numbers.Min());
            Console.WriteLine("Max Number in array:" + Numbers.Max());

            Console.ReadKey();
        }
    }
}
