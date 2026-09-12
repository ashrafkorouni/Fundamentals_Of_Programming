using System;


namespace Do_While_Loop
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int i = 1;

            do
            {
                Console.WriteLine("C# Do While Loop: Iterator {0}", i);
                i++;
            }
            while (i <= 5);
        }
    }
}
