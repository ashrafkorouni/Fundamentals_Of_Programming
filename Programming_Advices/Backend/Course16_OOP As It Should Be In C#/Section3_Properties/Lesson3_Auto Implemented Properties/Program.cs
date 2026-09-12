using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

class clsEmployee
{
    //   Auto Implemented Properties

    public int Id 
    {
        get;
        set; 
    }

    public string Name { get; set; }
}


namespace Lesson3_Auto_Implemented_Properties
{
    internal class Program
    {
        static void Main(string[] args)
        {
            clsEmployee Employee1 = new clsEmployee();

            Employee1.Name = "Ashraf Korouni";
            Employee1.Id = 5;


            Console.WriteLine("Employee Name: {0}",Employee1.Name);
            Console.WriteLine("Employee ID: {0}",Employee1.Id);

            Console.ReadLine();
        }
    }
}
