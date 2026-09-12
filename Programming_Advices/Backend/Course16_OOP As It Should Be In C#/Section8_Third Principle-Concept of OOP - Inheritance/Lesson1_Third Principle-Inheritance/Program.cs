using System;
public class clsPerson
{
    public int ID { get; set; }
    public string FirstName { get; set; }
    public string LastName { get; set; }
    public int Age { get; set; }

    // Read only property
    public string FullName
    {
        // Get is used for reading field
        get
        {
            return FirstName + " " + LastName;
        }
    }
}


public class clsEmployee : clsPerson
{
    public float Salary { get; set; }
    public string DepartmentName { get; set; }
    public string Position { get; set; }

    public float IncreaseSalaryBy(float amount)
    {
        return Salary += amount;
    }
            


}



namespace Lesson1_Third_Principle_Inheritance
{
    internal class Program
    {
        static void Main(string[] args)
        {
           clsEmployee Employee1 = new clsEmployee();

            Employee1.ID = 5;
            Employee1.FirstName = "Ashraf";
            Employee1.LastName = "Korouni";
            Employee1.Age = 31;

            Employee1.Position = "Developer";
            Employee1.Salary = 5000;
            Employee1.DepartmentName = "ProgrammingAdvices";


            Console.WriteLine("Employee1 Info:\n");

            Console.WriteLine("Employee ID: {0}", Employee1.ID);
            Console.WriteLine("Employee Name: {0}", Employee1.FullName);
            Console.WriteLine("Employee Age: {0}", Employee1.Age);
            Console.WriteLine("Employee Position: {0}", Employee1.Position);
            Console.WriteLine("Employee DepartmentName: {0}", Employee1.DepartmentName);
            Console.WriteLine("Employee Salary: {0}", Employee1.Salary);


            Employee1.IncreaseSalaryBy(100);
            Console.WriteLine("\nEmployee After Increasing His Salary: {0}", Employee1.Salary);


            Console.ReadKey();
        }
    }
}
