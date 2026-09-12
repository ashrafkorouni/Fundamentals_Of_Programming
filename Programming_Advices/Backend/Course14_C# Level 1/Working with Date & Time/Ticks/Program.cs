using System;

namespace Ticks
{
    internal class Program
    {
        static void Main(string[] args)
        {
            //number of 100-nanosecond intervals that have elapsed
            //since January 1, 0001, at 00:00:00.000 in the Gregorian calendar.

            Console.WriteLine(DateTime.MinValue.Ticks);
            Console.WriteLine(DateTime.MaxValue.Ticks);

            Console.ReadKey();
        }
    }
}
