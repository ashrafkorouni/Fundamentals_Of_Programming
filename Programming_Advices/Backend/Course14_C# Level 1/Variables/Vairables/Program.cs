using System;


namespace Vairables
{
    internal class Program
    {
        static void Main(string[] args)
        {
            string MyName = "Ashraf Korouni";
            Console.WriteLine("My String: " + MyName);

            int x = 10, y = 20;

            Console.WriteLine("x = " + x);
            Console.WriteLine("y = " + y);

            //This Line Will Give Wrong Answer.
            Console.WriteLine("x + y = " + x + y);

            //This Line Will Give Right Answer.
            Console.WriteLine("x + y = " + (x + y));

            double MyDouble = 10.55;
            Console.WriteLine("My Double: " + MyDouble);

            char MyChar = 'A';
            Console.WriteLine("My Char: " + MyChar);

            bool MyBool = true;
            Console.WriteLine("My Boolean: " + MyBool);

            float MyFloat = 1.9F;
            Console.WriteLine("My Float: " + MyFloat);

            Console.ReadKey();

        }
    }
}
