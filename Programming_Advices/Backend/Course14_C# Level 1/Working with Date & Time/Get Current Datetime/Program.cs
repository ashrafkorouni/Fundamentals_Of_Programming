using System;

namespace Get_Current_Datetime
{
    internal class Program
    {
        static void Main(string[] args)
        {
            DateTime dt1 = new DateTime();

            dt1 = DateTime.Now;
            Console.WriteLine(dt1);

            Console.ReadKey();
        }
    }
}
