using System;


namespace Casting_Enums
{
    internal class Program
    {
        enum WeekDays
        {
            Monday,
            Tuesday,
            Wednesday,
            Thursday,
            Friday,
            Saturday,
            Sunday
        }

        static void Main(string[] args)
        {
            int Day = (int)WeekDays.Tuesday;
            Console.WriteLine(Day); // 1

            Enum WD = (WeekDays) 3;
            Console.WriteLine(WD); // Thursday

            Console.ReadKey();
        }
    }
}
