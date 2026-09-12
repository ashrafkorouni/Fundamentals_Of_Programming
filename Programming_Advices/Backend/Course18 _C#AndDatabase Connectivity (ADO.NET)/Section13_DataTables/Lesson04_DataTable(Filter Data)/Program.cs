using System;
using System.Linq;
using System.Data;


internal class Program
{
    static void Main(string[] args)
    {
        DataTable dataTable = new DataTable();


        // Add Columns
        dataTable.Columns.Add("ID", typeof(int));
        dataTable.Columns.Add("Name", typeof(string));
        dataTable.Columns.Add("Country", typeof(string));
        dataTable.Columns.Add("Salary", typeof(Double));
        dataTable.Columns.Add("Date", typeof(DateTime));

        // Add Rows
        dataTable.Rows.Add(1, "Ashraf Korouni", "Shahba", 10000, DateTime.Now);
        dataTable.Rows.Add(2, "Kifah Saloum", "KSA", 15000, DateTime.Now);
        dataTable.Rows.Add(3, "Omar Korouni", "Shahba", 2000, DateTime.Now);
        dataTable.Rows.Add(3, "Omar Mahmod", "Sehnaya", 4000, DateTime.Now);
        dataTable.Rows.Add(3, "Maher Korouni", "Emaraties", 20000, DateTime.Now);




        int EmployeesCount = 0;
        double TotalSalaries = 0;
        double AverageSalaries = 0;
        double MinSalary = 0;
        double MaxSalary = 0;


        EmployeesCount = dataTable.Rows.Count;
        TotalSalaries = Convert.ToDouble(dataTable.Compute("SUM(SALARY)", string.Empty));
        AverageSalaries = Convert.ToDouble(dataTable.Compute("AVG(SALARY)", string.Empty));
        MinSalary = Convert.ToDouble(dataTable.Compute("MIN(SALARY)", string.Empty));
        MaxSalary = Convert.ToDouble(dataTable.Compute("MAX(SALARY)", string.Empty));

        Console.WriteLine("\nEmployess Info:\n");

        foreach (DataRow row in dataTable.Rows)
        {
            Console.WriteLine("ID: {0}\t Name: {1}\t Country: {2}\t Salary: {3}\t Date: {4}", row["ID"], row["Name"], row["Country"],
                                row["Salary"], row["Date"]);
        }


        Console.WriteLine("\nCount Of Employees: " + EmployeesCount);
        Console.WriteLine("Total Employees Salaries: " + TotalSalaries);
        Console.WriteLine("Average Employees Salaries: " + AverageSalaries);
        Console.WriteLine("Minimum Salary: " + MinSalary);
        Console.WriteLine("Maximum Salary: " + MaxSalary);


        //----------------------------------------//

        int ResultCount = 0;
        DataRow[] ResultRows;


        ResultRows = dataTable.Select("Country = 'Shahba'");


        ResultCount = ResultRows.Count();
        TotalSalaries = Convert.ToDouble(dataTable.Compute("SUM(SALARY)", "Country = 'Shahba'"));
        AverageSalaries = Convert.ToDouble(dataTable.Compute("AVG(SALARY)", "Country = 'Shahba'"));
        MinSalary = Convert.ToDouble(dataTable.Compute("MIN(SALARY)", "Country = 'Shahba'"));
        MaxSalary = Convert.ToDouble(dataTable.Compute("MAX(SALARY)", "Country = 'Shahba'"));


        Console.WriteLine("\n\n Filter \'Shahba\' Employess Info:\n");

        foreach (DataRow row in ResultRows)
        {
            Console.WriteLine("ID: {0}\t Name: {1}\t Country: {2}\t Salary: {3}\t Date: {4}", row["ID"], row["Name"], row["Country"],
                                row["Salary"], row["Date"]);
        }


        Console.WriteLine("\nCount Of Employees: " + ResultCount);
        Console.WriteLine("Total Employees Salaries: " + TotalSalaries);
        Console.WriteLine("Average Employees Salaries: " + AverageSalaries);
        Console.WriteLine("Minimum Salary: " + MinSalary);
        Console.WriteLine("Maximum Salary: " + MaxSalary);

        //------------------------------------//


        ResultRows = dataTable.Select("Country = 'Shahba' or Country ='KSA'");

        ResultCount = ResultRows.Count();
        TotalSalaries = Convert.ToDouble(dataTable.Compute("SUM(SALARY)", "Country = 'Shahba' or Country ='KSA'"));
        AverageSalaries = Convert.ToDouble(dataTable.Compute("AVG(SALARY)", "Country = 'Shahba' or Country ='KSA'"));
        MinSalary = Convert.ToDouble(dataTable.Compute("MIN(SALARY)", "Country = 'Shahba' or Country ='KSA'"));
        MaxSalary = Convert.ToDouble(dataTable.Compute("MAX(SALARY)", "Country = 'Shahba' or Country ='KSA'"));

        Console.WriteLine("\n\n Filter \'Shahba\' or \'KSA\' Employess Info:\n");

        foreach (DataRow row in ResultRows)
        {
            Console.WriteLine("ID: {0}\t Name: {1}\t Country: {2}\t Salary: {3}\t Date: {4}", row["ID"], row["Name"], row["Country"],
                                row["Salary"], row["Date"]);
        }


        Console.WriteLine("\nCount Of Employees: " + ResultCount);
        Console.WriteLine("Total Employees Salaries: " + TotalSalaries);
        Console.WriteLine("Average Employees Salaries: " + AverageSalaries);
        Console.WriteLine("Minimum Salary: " + MinSalary);
        Console.WriteLine("Maximum Salary: " + MaxSalary);


        //---------------------------------------//
        ResultRows = dataTable.Select("ID = 1");

        ResultCount = ResultRows.Count();
        TotalSalaries = Convert.ToDouble(dataTable.Compute("SUM(SALARY)", "ID = 1"));
        AverageSalaries = Convert.ToDouble(dataTable.Compute("AVG(SALARY)", "ID = 1"));
        MinSalary = Convert.ToDouble(dataTable.Compute("MIN(SALARY)", "ID = 1"));
        MaxSalary = Convert.ToDouble(dataTable.Compute("MAX(SALARY)", "ID = 1"));

        Console.WriteLine("\n\n Filter Employees With ID = 1:\n");

        foreach (DataRow row in ResultRows)
        {
            Console.WriteLine("ID: {0}\t Name: {1}\t Country: {2}\t Salary: {3}\t Date: {4}", row["ID"], row["Name"], row["Country"],
                                row["Salary"], row["Date"]);
        }


        Console.WriteLine("\nCount Of Employees: " + ResultCount);
        Console.WriteLine("Total Employees Salaries: " + TotalSalaries);
        Console.WriteLine("Average Employees Salaries: " + AverageSalaries);
        Console.WriteLine("Minimum Salary: " + MinSalary);
        Console.WriteLine("Maximum Salary: " + MaxSalary);



        Console.ReadKey();

    }
}
