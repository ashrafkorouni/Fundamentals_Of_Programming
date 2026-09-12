using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;


class Person
{
    public string Name { get; set; }
    public int Age { get; set; }
    
    public void Intreduce()
    {
        Console.WriteLine($"My Name is {Name}, And i'm {Age} Years Old.");
    }
}

class Employee : Person
{
    public Decimal Salary { get; set; }
    public int EmployeeID { get; set; }


    public void Work()
    {
        Console.WriteLine($"Employee with ID {EmployeeID} And salary {Salary} Per Year.");
    }

}


class Doctor : Employee
{
    public string Specialty {  get; set; }
    
    public void Heal()
    {
        Console.WriteLine($"Doctor {Name} With ID {EmployeeID}, Salary {Salary:C}, And Specilty {Specialty} is healing a patient.");
    }
}


namespace Lesson7_Multi_Level_Inheritance
{
    internal class Program
    {
        static void Main(string[] args)
        {
            Doctor doctor = new Doctor();

            doctor.Name = "Amjad";
            doctor.Age = 35;
            doctor.EmployeeID = 536;
            doctor.Salary = 60000;
            doctor.Specialty = "Cardiology";

            doctor.Heal();


            Console.ReadKey();
        }
    }
}
