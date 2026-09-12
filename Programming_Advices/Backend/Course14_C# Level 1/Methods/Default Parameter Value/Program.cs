using System;

namespace Default_Parameter_Value
{
    internal class Program
    {
        static void PrintMyInfo(string Name, byte Age, string Address = "No Address")
        {
            Console.WriteLine("\nName: {0}, Age: {1}, Address: {2}",Name, Age, Address);
        }
        static void Main(string[] args)
        {
            PrintMyInfo("Ashraf Korouni", 30);

            PrintMyInfo("Ashraf", 30, "Shahba");

            Console.ReadKey();
        }
    }
}
