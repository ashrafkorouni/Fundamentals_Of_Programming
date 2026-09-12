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
        dataTable.Rows.Add(2, "Kifah Saloum", "Shahba", 10000, DateTime.Now);
        dataTable.Rows.Add(3, "Omar Korouni", "Shahba", 10000, DateTime.Now);


        Console.WriteLine("\nEmployess Info:\n");

        foreach (DataRow row in dataTable.Rows)
        {
            Console.WriteLine("ID: {0}\t Name: {1}\t Country: {2}\t Salary: {3}\t Date: {4}", row["ID"], row["Name"], row["Country"],
                                row["Salary"], row["Date"]);
        }


        Console.ReadKey();

    }
}
