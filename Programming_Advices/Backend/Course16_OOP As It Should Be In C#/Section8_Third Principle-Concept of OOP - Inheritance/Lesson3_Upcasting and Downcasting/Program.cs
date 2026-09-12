using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

class Person
{
    public string Name { get; set; }
    public int Age { get; set; }

    public void Greet()
    {
        Console.WriteLine($"Hi, My name is {Name} And i'm {Age} Years old.");
    }
}


class Employee : Person
{
    public Decimal Salary { get; set; }
    public string Company {  get; set; }


    public void Work()
    {
        Console.WriteLine($"I work at {Company} corp. And earn {Salary:C} per year.");
    }
}

namespace Lesson3_Upcasting_and_Downcasting
{
    internal class Program
    {
        static void Main(string[] args)
        {
            // Upcasting
            Employee employee = new Employee { Name = "John", Age = 30, Company = "Acme Inc.", Salary = 50000 };
            Person person = employee;
            person.Greet(); // Output: "Hi, my name is John and I am 30 years old."

            // Downcasting
            Person person2 = new Employee { Name = "Jane", Age = 25, Company = "XYZ", Salary = 60000 };
            Employee employee2 = (Employee)person2;
            employee2.Work(); // Output: "I work at XYZ Corp. and earn $60,000.00 per year."

            // Invalid downcasting - throws InvalidCastException at runtime
            //  Person person3 = new Person { Name = "Bob", Age = 40 };
            // Employee employee3 = (Employee)person3; // Runtime exception: InvalidCastException

            Console.ReadKey();
        }
    }
}