using System;


internal class Program
{

    static Action parameterlessAction = ParameterLessMethod;
    static Action<int> actionWithIntParameter = ActionWithIntparameter;
    static Action<int, string> actionWithIntAndStringParameter = ActionWithIntAndStringParameter;

    static void Main(string[] args)
    {
        parameterlessAction();
        actionWithIntParameter(10);
        actionWithIntAndStringParameter(20, "Hello world!");
        Console.ReadKey();
    }


    public static void ParameterLessMethod()
    {
        Console.WriteLine("This is a Parameterless Action.");
    }

    public static void ActionWithIntparameter(int x)
    {
        Console.WriteLine($"Action with int parameter {x}");
    }

    public static void ActionWithIntAndStringParameter(int x, string message)
    {
        Console.WriteLine($"Action with int and string parameters {x}, {message}");
    }
}
