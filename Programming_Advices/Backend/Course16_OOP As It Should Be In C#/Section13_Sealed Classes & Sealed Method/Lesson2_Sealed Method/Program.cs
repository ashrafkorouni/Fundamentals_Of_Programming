using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

public class Person
{
    public virtual void Greet()
    {
        Console.WriteLine("Person Greets You :-)");
    }
}

public class Employee : Person
{
    public sealed override void Greet()
    {
        Console.WriteLine("Employee Greets You :-)");
    }
}


public class Manager : Employee
{
    //This will produce a compile-time error because the Greet method in Employee is
    //sealed and cannot be overridden.
    //public override void Greet()
    //{
    //    Console.WriteLine("Hi, Manager greets You :-)");
    //}
}


namespace Lesson2_Sealed_Method
{
    internal class Program
    {
        static void Main(string[] args)
        {
            Person person = new Person();
            person.Greet(); // outputs "The person says hello."

            Employee employee = new Employee();
            employee.Greet(); // outputs "The employee greets you."

            Manager manager = new Manager();
            manager.Greet(); // outputs "The employee greets you."


            Console.ReadLine();
        }
    }
}
