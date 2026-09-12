using System;
using MyFirstClassLibrary;


    internal class Program
    {
        static void Main(string[] args)
        {
            clsMyMath MyMath1 = new clsMyMath();
            Console.WriteLine(MyMath1.Sum(10, 20));
            Console.WriteLine(MyMath1.Sum(10, 20, 30));
            Console.WriteLine(MyMath1.Sum(10, 20, 50));

        Console.ReadKey();
        }
    }
