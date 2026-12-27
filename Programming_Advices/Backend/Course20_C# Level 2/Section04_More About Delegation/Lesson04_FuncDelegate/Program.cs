using System;


internal class Program
{
    // The Normal Way of Delegate.
    
    // Define a delegate type for squaring a number.
    //delegate int SquareDelegate(int x);

    
    
    // The shortcut to define Delegate
    // Define a Func Delegate to square a number.
    static Func<int, int> square = SquareMethod;



    // Define a method that squares a number.
    static int SquareMethod(int x)
    {
        return x * x;
    }

    static void Main(string[] args)
    {
        // Create an instance of the SquareDelegate and associate it with the SquareMethod.
        //SquareDelegate square = new SquareDelegate(SquareMethod);      

        // Use the square delegate to square the number 5.
        int result = square(5);

        // Print Result...
        Console.WriteLine("The square of 5 is: " + result);
        Console.ReadKey();
    }
}

