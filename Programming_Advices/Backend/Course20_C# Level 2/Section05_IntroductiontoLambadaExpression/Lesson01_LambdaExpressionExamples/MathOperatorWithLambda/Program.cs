using System;

internal class Program
{

    static void ExecuteOperation(int x, int y, Func<int, int, int> operation, string operationSymbol)
    {
        int result = operation(x, y);
        Console.WriteLine($"{x} {operationSymbol} {y} = " + result);
    }

    static void ExecuteOperation(double x, double y, Func<double, double, double> operation, string operationSymbol)
    {
        double result = operation(x, y);
        Console.WriteLine($"{x} {operationSymbol} {y} = " + result);
    }

    static void Main(string[] args)
    {
        Func<int, int, int> Add = (x, y) => x + y;
        Func<int, int, int> Sub = (x, y) => x - y;
        Func<int, int, int> Mult = (x, y) => x * y;
        Func<double, double, double> Divide = (x, y) => x / y;

        ExecuteOperation(10, 20, Add, "+");
        ExecuteOperation(20, 30, Sub, "-");
        ExecuteOperation(20, 30, Mult, "*");
        ExecuteOperation(10.5, 5.8, Divide, "/");

        Console.ReadLine();
    }
}
