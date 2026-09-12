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
    public string UserName {  get; set; }
    public string Password {  get; set; }


    public clsPerson(int id, string name, int age)
    {
        this.Id = id;
        this.Name = name;
        this.Age = age;
        
    }


    public static clsPerson Find(int ID)
    {
        if (ID == 10)
            return new clsPerson(10, "Ashraf Salm Korouni", 31);
        else
            return null;
    }

    public static clsPerson Find(string UserName, string Password)
    {
        if (UserName == "User1" && Password == "p1234")
            return new clsPerson(10, "Ashraf Salm Korouni", 31);
        else
            return null;
    }

}






namespace Using_Static_and_Constructor
{
    internal class Program
    {
        static void Main(string[] args)
        {

            Console.WriteLine("Finding Person1 By ID\n");

            clsPerson Person1 = clsPerson.Find(10);

            if(Person1 != null)
            {
                Console.WriteLine("Person ID: {0}", Person1.Id);
                Console.WriteLine("Person Name: {0}", Person1.Name);
                Console.WriteLine("Person Age: {0}", Person1.Age);
            }
            else
            {
                Console.WriteLine("Could not find the person1 by givin ID");
            }

            Console.WriteLine("\n---------------------------------");
            Console.WriteLine("\nFinding Person1 By UserName and Password\n");

            clsPerson Person2 = clsPerson.Find("User1", "p1234");

            if (Person2 != null)
            {
                Console.WriteLine("Person ID: {0}", Person2.Id);
                Console.WriteLine("Person Name: {0}", Person2.Name);
                Console.WriteLine("Person Age: {0}", Person2.Age);
            }
            else
            {
                Console.WriteLine("Could not find the person1 by givin UserName and Password");
            }
        }
    }
}
