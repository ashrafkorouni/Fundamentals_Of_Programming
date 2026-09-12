using System;

namespace Type_Conversion_Methods
{
    internal class Program
    {
        static void Main(string[] args)
        {
            int myInt = 20;
            double myDouble = 50.9;
            bool myBool = false;

            Console.WriteLine(Convert.ToString(myInt));    // 20 as String
            Console.WriteLine(Convert.ToString(myDouble)); // 50.9 as String
            Console.WriteLine(Convert.ToString(myBool));   // False as String
            Console.WriteLine(Convert.ToInt32(myDouble));  // 51
            Console.WriteLine(Convert.ToByte(myBool));     // 0
            Console.WriteLine(Convert.ToDouble(myInt));    // 20
            Console.WriteLine(Convert.ToBoolean(myDouble));// true
            Console.WriteLine(Convert.ToBoolean(myInt));   // true
        }
    }
}
