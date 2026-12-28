using System;

internal class Program
{
    static void Main(string[] args)
    {
        Action parameterlessAction = () =>
        {
            Console.WriteLine("This is parameterless Action");
        };

        Action<int> actionWithIntParameter = (x) =>
        {
            Console.WriteLine($"This is action with Int parameter: {x}");
        };

        Action<int, string> actionWithStringAndIntParameter = (num, message) =>
        {
            Console.WriteLine($"This is action with string and int parameter: {num}, {message}");
        };

        parameterlessAction();
        actionWithIntParameter(5);
        actionWithStringAndIntParameter(10, "Hello world!");

        Console.ReadKey();
    }
}
