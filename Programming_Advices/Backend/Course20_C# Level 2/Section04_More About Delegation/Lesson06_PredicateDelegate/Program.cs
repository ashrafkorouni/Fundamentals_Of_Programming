using System;

internal class Program
{

    static Predicate<int> IsEvenPredicate = IsEven;

    static bool IsEven(int Num)
    {
        return Num % 2 == 0;
    }

    static void Main(string[] args)
    {
        bool result = IsEvenPredicate(5);

        Console.WriteLine("Is Number 5 Even = " + result);

        Console.ReadKey();
    }
}
