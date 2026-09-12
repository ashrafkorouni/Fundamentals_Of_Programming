using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

class clsPerson
{
    // Fildes / Attributes
    public string FirstName;
    public string LastName;

    // Method
    public string FullName()
    {
        return FirstName + " " + LastName;
    }

}



namespace Class___Object
{
    internal class Program
    {
        static void Main(string[] args)
        {
            // Create Object1 From Class clsPerson
            clsPerson Person1 = new clsPerson();
            Console.WriteLine("Accessing Object1(Person1): ");
            Person1.FirstName = "Ashraf";
            Person1.LastName = "Korouni";

            Console.WriteLine(Person1.FullName());

            // Create Object2 From Class clsPerson
            clsPerson Person2 = new clsPerson();
            Console.WriteLine("\nAccessing Object2(Person2): ");
            Person2.FirstName = "Kifah";
            Person2.LastName = "Saloum";

            Console.WriteLine(Person2.FullName());

            Console.ReadKey();
        }
    }
}
