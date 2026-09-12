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
        dataTable.Rows.Add(2, "Kifah Saloum", "KSA   ", 12000, DateTime.Now);
        dataTable.Rows.Add(3, "Omar Korouni", "Shahba", 2000, DateTime.Now);
        dataTable.Rows.Add(4, "Omar Mahmod", "Sehnaya", 4000, DateTime.Now);
        dataTable.Rows.Add(5, "Maher Korouni", "Emaraties", 20000, DateTime.Now);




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

        Console.WriteLine("\nEmployees Info:\n");

        foreach (DataRow row in dataTable.Rows)
        {
            Console.WriteLine("ID: {0}\t Name: {1}\t Country: {2}\t Salary: {3}\t Date: {4}", row["ID"], row["Name"], row["Country"],
                                row["Salary"], row["Date"]);
        }


        //Console.WriteLine("\nCount Of Employees: " + EmployeesCount);
        //Console.WriteLine("Total Employees Salaries: " + TotalSalaries);
        //Console.WriteLine("Average Employees Salaries: " + AverageSalaries);
        //Console.WriteLine("Minimum Salary: " + MinSalary);
        //Console.WriteLine("Maximum Salary: " + MaxSalary);


        DataRow[] ResultRows = dataTable.Select("ID = 4");

        foreach (var RecordRow in ResultRows)
        {
            RecordRow["Name"] = "Modar Al-Taweel";
            RecordRow["Country"] = "Emaraties";
        }

        // This Function For Synchronization With Database 'When you connection with it', But Now We are offline.
        //dataTable.AcceptChanges();

        Console.WriteLine("\nEmployees Info After Updated Employee With ID = 4:\n");

        foreach (DataRow row in dataTable.Rows)
        {
            Console.WriteLine("ID: {0}\t Name: {1}\t Country: {2}\t Salary: {3}\t Date: {4}", row["ID"], row["Name"], row["Country"],
                                row["Salary"], row["Date"]);
        }

        Console.ReadKey();

    }
}
