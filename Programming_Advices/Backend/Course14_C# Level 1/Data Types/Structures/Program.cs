using System;

namespace Structures
{
    internal class Program
    {
        struct stPerson
        {
            public string FirstName;
            public string LastName;

        }


        static void Main(string[] args)
        {

            stPerson Person1 = new stPerson();
            stPerson Person2;

            Person1.FirstName = "Mohammed";
            Person1.LastName = "Abu-Hadhoud";


            Person2.FirstName = "Ashraf";
            Person2.LastName = "Korouni";

            Console.WriteLine(Person1.FirstName);
            Console.WriteLine(Person1.LastName);

            Console.WriteLine("------------------");
            Console.WriteLine(Person2.FirstName);
            Console.WriteLine(Person2.LastName);

            Console.ReadKey();
        }
    }
}
