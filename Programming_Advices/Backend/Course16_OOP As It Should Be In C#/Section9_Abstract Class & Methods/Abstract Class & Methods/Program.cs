using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;


public abstract class Person
{
    public string Firstname { set; get; }
    public string Lastname { set; get; }


    public abstract void Introduce();

    public void SayGoodBye()
    {
        Console.WriteLine("Good Bye.");
    }



}

public class Employee : Person
{

    public int EmployeeID { set; get; }

    public override void Introduce()
    {
        Console.WriteLine($"Hi, my name is {Firstname} {Lastname}, And my employee ID is {EmployeeID}.");
    }
}


namespace Abstract_Class___Methods
{
    internal class Program
    {
        static void Main(string[] args)
        {
            // You can not create an instance of abstract or interface class 'Person'
            //Person pers = new Person();

            Employee employee = new Employee();
            employee.EmployeeID = 555;
            employee.Firstname = "Ashraf";
            employee.Lastname = "Korouni";

            employee.Introduce();
            employee.SayGoodBye();

            Console.ReadKey();

        }
    }
}
