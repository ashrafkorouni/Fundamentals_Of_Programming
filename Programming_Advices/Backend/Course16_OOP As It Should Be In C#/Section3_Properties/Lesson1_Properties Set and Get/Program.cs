using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

class clsEmployee
{
    private int _ID;
    private string _Name = string.Empty;

    // ID Property Declaration.
    public int ID
    {

        // Get is use for reading field
        get
        {
            return _ID;
        }


        // Set is use for writing field
        set
        {
            _ID = value;
        }

    }


    // Name Property Declaration
    public string Name
    {

        // Get is use for reading field
        get
        {
            return _Name;
        }

        // Set is use for writing field
        set
        {
            _Name = value;
        }

       
    }

}



namespace Lesson1_Properties_Set_and_Get
{
    internal class Program
    {
        static void Main(string[] args)
        {
            // Craete an object of Employee class.
            clsEmployee Employee1 = new clsEmployee();

            Employee1.ID = 5;

            Employee1.Name = "Asharf Korouni";

            Console.WriteLine("Employee ID: {0}", Employee1.ID);

            Console.WriteLine("Employee Name: {0} ",Employee1.Name);

            Console.ReadKey();
        }
    }
}
