using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;


public interface IPerson
{
    // int ID; => Error.

    string FirstName { get; set; }
    string LastName { get; set; }

    void Introduce();
    void Print();
}

public interface IComunicate
{
    void CallPhone();

    void SendSMS(string Title, string Body);
    
    void SendFAX(string Title, string Body);

    void SendEmail(string Title, string Body);
}


public abstract class Person : IPerson, IComunicate
{


    public string FirstName { get; set; }

    public string LastName { get; set; }

    public void Introduce()
    {
        Console.WriteLine("This is Introduce Method.");
    }

    public void Print()
    {
        Console.WriteLine("This is Print Method.");
    }

    public void CallPhone()
    {
        Console.WriteLine("Calling Phone.... :-)");
    }

    public void SendEmail(String Title, String Body)
    {
        Console.WriteLine("Email Send.... :-)");   
    }

    public void SendFAX(String Title, String Body)
    {
        Console.WriteLine("Fax Send.... :-)");
    }

    public void SendSMS(String Title, String Body)
    {
        Console.WriteLine("SMS Send.... :-)");
    }

}
public class Employee : Person
{

    public int EmployeeID { get; set; }
    public decimal Salary { get; set; }

    public void EmployeeInfo()
    {
        Console.WriteLine($"Hi, My name is {FirstName} {LastName}, " +
            $"And my ID is {EmployeeID}, And i earn {Salary:C} per month.");
    }
}

namespace Lesson2_Implementing_Multiple_Interfaces
{
    internal class Program
    {
        static void Main(string[] args)
        {
            //          ERROR

            //Person person = new Person();
            //IPerson pers = new IPerson(); 

            //---------------------------------//

            Employee employee = new Employee();

            employee.FirstName = "Ashraf";
            employee.LastName = "Korouni";
            employee.Salary = 5000;
            employee.EmployeeID = 269;

            employee.Introduce();
            employee.Print();
            employee.EmployeeInfo();
            employee.CallPhone();
            employee.SendSMS("Hi", "Body");
            employee.SendEmail("Hi", "Body");
            employee.SendFAX("Hi", "Body");

            Console.ReadKey();
        }
    }
}
