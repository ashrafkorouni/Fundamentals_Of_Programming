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


        // Make ID column as Primary Key
        DataColumn[] PrimaryKeyColumn = new DataColumn[1];
        PrimaryKeyColumn[0] = dataTable.Columns["ID"];
        dataTable.PrimaryKey = PrimaryKeyColumn;


        // Add Rows
        dataTable.Rows.Add(1, "Ashraf Korouni", "Shahba", 10000, DateTime.Now);
        dataTable.Rows.Add(2, "Kifah Saloum", "KSA   ", 12000, DateTime.Now);
        dataTable.Rows.Add(3, "Omar Korouni", "Shahba", 2000, DateTime.Now);
        dataTable.Rows.Add(4, "Omar Mahmod", "Sehnaya", 4000, DateTime.Now);
        dataTable.Rows.Add(5, "Maher Korouni", "Emaraties", 20000, DateTime.Now);

      

        Console.WriteLine("\nEmployees Info:\n");

        foreach (DataRow row in dataTable.Rows)
        {
            Console.WriteLine("ID: {0}\t Name: {1}\t Country: {2}\t Salary: {3}\t Date: {4}", row["ID"], row["Name"], row["Country"],
                                row["Salary"], row["Date"]);
        }


       

        Console.ReadKey();

    }
}
