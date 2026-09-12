using System;

namespace Array_Declaration
{
    internal class Program
    {
        static void Main(string[] args)
        {
            // You can declare like this
            int[] Numbers;
            Numbers = new int[5];

            Numbers[0] = 1;
            Numbers[1] = 2;
            Numbers[2] = 3;
            Numbers[3] = 4;
            Numbers[4] = 5;
            //Numbers[5] = 6; Error Out side of the bounds of the array.

            for (int i = 0; i < Numbers.Length; i++)
            {
                Console.WriteLine(Numbers[i]);
            }

            // And you can declare like this

            string [] Names = new string[5];

            Names[0] = "Ashraf";
            Names[1] = "Kifah";
            Names[2] = "Modar";
            Names[3] = "Kinan";
            Names[4] = "Oday";

            for (int i = 0; i < Names.Length; i++)
            {
                Console.WriteLine(Names[i]);
            }
        }
    }
}
