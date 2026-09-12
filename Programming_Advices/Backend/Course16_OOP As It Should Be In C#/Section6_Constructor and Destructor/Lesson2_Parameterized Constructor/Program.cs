using System;

class clsPerson
{
    public int Id { get; set; }
    public string Name { get; set; }
    public int Age { get; set; }

    // Parametarized Constructor
    public clsPerson(int id, string name, int age)
    {
        Id = id;
        Name = name;
        Age = age;
    }
}

namespace Lesson2_Parameterized_Constructor
{
    internal class Program
    {
        static void Main(string[] args)
        {
            //clsPerson Person = new clsPerson();
            clsPerson Person = new clsPerson(5, "Ashraf Korouni", 31);


            Console.WriteLine("Person ID: {0}", Person.Id);
            Console.WriteLine("Person Name: {0}", Person.Name);
            Console.WriteLine("Person Age: {0}", Person.Age);

            Console.ReadKey();
        }
    }
}
