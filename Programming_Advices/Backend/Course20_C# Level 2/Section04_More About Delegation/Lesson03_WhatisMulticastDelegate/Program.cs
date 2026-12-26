using System;


public delegate void MyDelegate(string message);


internal class Program
{
    static void Main(string[] args)
    {
        //I can subscribe methods like this

        //MyDelegate myDelegate = null;
        //myDelegate += Method1;
        //myDelegate += Method2;
        //myDelegate += Method3;

        // Or like this 
        MyDelegate myDelegate = Method1;
        myDelegate += Method2;
        myDelegate += Method3;

        myDelegate?.Invoke("Hello, world!");// this one better to invoke.
        //myDelegate("Hello, world!");

        myDelegate -= Method1;

        myDelegate?.Invoke("Another message.");


        Console.ReadLine();
    }

    public static void Method1(string message)
    {
        Console.WriteLine("Method1: " + message);
    }

    public static void Method2(string message)
    {
        Console.WriteLine("Method2: " + message);
    }
    public static void Method3(string message)
    {
        Console.WriteLine("Method3: " + message);
    }
}
