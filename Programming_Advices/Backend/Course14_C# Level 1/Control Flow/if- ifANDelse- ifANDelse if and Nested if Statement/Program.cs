using System;

namespace if__ifANDelse__ifANDelse_if_and_Nested_if_Statement
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int x = 10, y = 20;

            // If The Statement
            if (x == 10 && y <= 20) 
            {
                Console.WriteLine("Yes x = 10 And y = 20");
            }

            // If Then Else Statement
            if (x == 11)
            {
                Console.WriteLine("Yes x = 11");
            }
            else
            {
                Console.WriteLine("No x != 11");
            }

            // If Else If Statement
            int Number = 12;

            if (Number < 5)
            {
                Console.WriteLine("{0} is less than 5", Number);
            }
            else if (Number > 5)
            {
                Console.WriteLine("{0} is greater than 5", Number);
            }
            else
            {
                Console.WriteLine("{0} is equal 5", Number);
            }

            Console.ReadKey();
        }
    }
}
