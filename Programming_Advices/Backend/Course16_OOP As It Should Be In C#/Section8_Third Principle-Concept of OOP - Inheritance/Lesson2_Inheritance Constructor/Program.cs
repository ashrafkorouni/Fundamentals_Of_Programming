using System;
public class clsPerson
{

    public clsPerson(int ID, string FirstName, string LastName, int Age)
    {
        this.ID = ID;
        this.FirstName = FirstName;
        this.LastName = LastName;
        this.Age = Age;
    }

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

    public clsEmployee(int ID, string FirstName, string LastName, int Age,float salary, 
        string departmentName, string position) : base (ID, FirstName, LastName, Age)

    {
        this.Salary = salary;
        this.DepartmentName = departmentName;
        this.Position = position;
    }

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
            clsEmployee Employee1 = new clsEmployee(5, "Ashraf", "Korouni", 31, 5000, "IT", "Developer");

           

            Console.WriteLine("Employee1 Info:\n");

            Console.WriteLine("Employee ID: {0}", Employee1.ID);
            Console.WriteLine("Employee Name: {0}", Employee1.FullName);
            Console.WriteLine("Employee Age: {0}", Employee1.Age);
            Console.WriteLine("Employee Position: {0}", Employee1.Position);
            Console.WriteLine("Employee DepartmentName: {0}", Employee1.DepartmentName);
            Console.WriteLine("Employee Salary: {0}", Employee1.Salary);


            Employee1.IncreaseSalaryBy(100);
            Console.WriteLine("\nEmployee After Increasing His Salary: {0}", Employee1.Salary);



            clsEmployee Employee2 = new clsEmployee(5, "Omar", "Korouni", 31, 5000, "IT", "Developer");



            Console.WriteLine("Employee1 Info:\n");

            Console.WriteLine("Employee ID: {0}", Employee2.ID);
            Console.WriteLine("Employee Name: {0}", Employee2.FullName);
            Console.WriteLine("Employee Age: {0}", Employee2.Age);
            Console.WriteLine("Employee Position: {0}", Employee2.Position);
            Console.WriteLine("Employee DepartmentName: {0}", Employee2.DepartmentName);
            Console.WriteLine("Employee Salary: {0}", Employee2.Salary);


            Employee2.IncreaseSalaryBy(100);
            Console.WriteLine("\nEmployee After Increasing His Salary: {0}", Employee2.Salary);

            Console.ReadKey();
        }
    }
}
