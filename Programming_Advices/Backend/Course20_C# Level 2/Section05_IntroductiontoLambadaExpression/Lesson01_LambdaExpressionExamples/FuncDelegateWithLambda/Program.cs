using System;

internal class Program
{

    static Func<int, int> square = x => x * x;

    static Func<int, int, int> Add = (x, y) => x + y;

    static Func<int, int, int> Multi = (x, y) => x * y;

    static void Main(string[] args)
    {
        int squResult = square(5);
        int addResult = Add(10, 20);
        int multiResult = Multi(10, 5);

        Console.WriteLine("Square 5 = " + squResult);
        Console.WriteLine("Add 10 + 20 = " + addResult);
        Console.WriteLine("Multi 10 * 5 = " + multiResult);

        Console.ReadKey();
    }
}
