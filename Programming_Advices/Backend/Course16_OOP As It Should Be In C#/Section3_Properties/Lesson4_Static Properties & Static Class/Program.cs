using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

static class Settings
{
    public static int DayNumber
    {
        get
        {
            return DateTime.Today.Day;
        }
    }

    public static string DayName
    {
        get
        {
            return DateTime.Today.DayOfWeek.ToString();
        }
    }

    public static string ProjectPath
    {
        set;
        get;
    }
}


namespace Lesson4_Static_Properties___Static_Class
{
    internal class Program
    {
        static void Main(string[] args)
        {
            Console.WriteLine(Settings.DayNumber);
            Console.WriteLine(Settings.DayName);

            Settings.ProjectPath = @"C:\MyProjects\";
            Console.WriteLine(Settings.ProjectPath);

            Console.ReadLine();
        }
    }
}
