using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

class clsPerson
{
    public int Id { get; set; }
    public string Name { get; set; }
    public int Age { get; set; }


    public clsPerson() 
    {
        Id = -1;
        Name = "Empty";
        Age = 0;
    }


}


namespace Lesson1_Parameter_less_Constructor
{
    internal class Program
    {
        static void Main(string[] args)
        {
            clsPerson Person = new clsPerson();

            Console.WriteLine("Person ID: {0}", Person.Id); 
            Console.WriteLine("Person Name: {0}", Person.Name);
            Console.WriteLine("Person Age: {0}", Person.Age);

            Console.ReadKey();
        }
    }
}
