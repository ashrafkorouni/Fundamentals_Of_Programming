using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

// In C#, you can have multiple constructors in the class using overloading
class clsPerson
{
    public int Id { get; set; }
    public string Name { get; set; }
    public int Age { get; set; }


    // Parameterless Constructor
    public clsPerson()
    {
        Id = -1;
        Name = "Empty";
        Age = 0;
    }


    //Parameterized Constructor
    public clsPerson(int id, string name, int age)
    {
        Id = id;
        Name = name;
        Age = age;
    }
}


namespace Lesson5_Multiple_Constructors_using_overloading
{
    internal class Program
    {
        static void Main(string[] args)
        {
            clsPerson Person1 = new clsPerson();

            Console.WriteLine("Calling Parameterless Constructor:");
            Console.WriteLine("ID: " + Person1.Id);
            Console.WriteLine("Name: " + Person1.Name);
            Console.WriteLine("Age: " + Person1.Age);


            clsPerson Person2 = new clsPerson(5, "Ashraf Korouni", 31);


            Console.WriteLine("\n\nCalling Parameterized Constructor:");
            Console.WriteLine("ID: " + Person2.Id);
            Console.WriteLine("Name: " + Person2.Name);
            Console.WriteLine("Age: " + Person2.Age);
        }
    }
}
