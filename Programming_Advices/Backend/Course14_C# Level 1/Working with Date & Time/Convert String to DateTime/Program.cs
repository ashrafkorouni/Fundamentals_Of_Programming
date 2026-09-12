using System;

namespace Convert_String_to_DateTime
{
    internal class Program
    {
        static void Main(string[] args)
        {
            var str = "2026-3-11";
            DateTime d1;

            var isValidDate = DateTime.TryParse(str, out d1);

            if(isValidDate)
            {
                Console.WriteLine(d1);
            }
            else
            {
                Console.WriteLine($"{str} is invalid Date String. ");
            }

            var str2 = "2026-2-29";
            DateTime d2;

            var isValidDate2 = DateTime.TryParse(str2, out d2);
            if (isValidDate2)
            {
                Console.WriteLine(d2);
            }
            else
            {
                Console.WriteLine($"{str2} is invalid date string. ");
            }

            Console.ReadKey();
        }
    }
}
