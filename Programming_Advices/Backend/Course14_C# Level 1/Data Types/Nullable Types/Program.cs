using System;

namespace Nullable_Types
{
    internal class Program
    {
        static void Main(string[] args)
        {
            //  Nullable<int> can be assigned any value
            //  from -2147483648 to 2147483647, or a null value.

            Nullable<int> i = null;
            Console.WriteLine(i);

            Console.ReadKey();
        }
    }
}
