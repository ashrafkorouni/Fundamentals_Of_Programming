using System;
using System.Data;
using System.Data.Common;
using System.Linq;


internal class Program
{
    static void Main(string[] args)
    {
        DataTable EmployeesDataTable = new DataTable();


        // Add Columns
        //dataTable.Columns.Add("ID", typeof(int));
        //dataTable.Columns.Add("Name", typeof(string));
        //dataTable.Columns.Add("Country", typeof(string));
        //dataTable.Columns.Add("Salary", typeof(Double));
        //dataTable.Columns.Add("Date", typeof(DateTime));

        DataColumn dtColumn;

        dtColumn = new DataColumn();
        dtColumn.ColumnName = "ID";
        dtColumn.DataType = typeof(int);
        dtColumn.AutoIncrement = true;
        dtColumn.AutoIncrementSeed = 1;
        dtColumn.AutoIncrementStep = 1;
        dtColumn.Caption = "Employee ID";
        dtColumn.ReadOnly = true;
        dtColumn.Unique = true;
        EmployeesDataTable.Columns.Add(dtColumn);

        dtColumn = new DataColumn();
        dtColumn.DataType = typeof(string);
        dtColumn.ColumnName = "Name";
        dtColumn.AutoIncrement = false;
        dtColumn.Caption = "Name";
        dtColumn.ReadOnly = false;
        dtColumn.Unique = false;
        EmployeesDataTable.Columns.Add(dtColumn);


        dtColumn = new DataColumn();
        dtColumn.DataType = typeof(string);
        dtColumn.ColumnName = "Country";
        dtColumn.AutoIncrement = false;
        dtColumn.Caption = "Country";
        dtColumn.ReadOnly = false;
        dtColumn.Unique = false;
        EmployeesDataTable.Columns.Add(dtColumn);

        dtColumn = new DataColumn();
        dtColumn.DataType = typeof(Double);
        dtColumn.ColumnName = "Salary";
        dtColumn.AutoIncrement = false;
        dtColumn.Caption = "Salary";
        dtColumn.ReadOnly = false;
        dtColumn.Unique = false;
        EmployeesDataTable.Columns.Add(dtColumn);

        dtColumn = new DataColumn();
        dtColumn.DataType = typeof(DateTime);
        dtColumn.ColumnName = "Date";
        dtColumn.AutoIncrement = false;
        dtColumn.Caption = "Date";
        dtColumn.ReadOnly = false;
        dtColumn.Unique = false;
        EmployeesDataTable.Columns.Add(dtColumn);



        // Make ID column as Primary Key
        DataColumn[] PrimaryKeyColumn = new DataColumn[1];
        PrimaryKeyColumn[0] = EmployeesDataTable.Columns["ID"];
        EmployeesDataTable.PrimaryKey = PrimaryKeyColumn;


        // Add Rows
        EmployeesDataTable.Rows.Add(null, "Ashraf Korouni", "Shahba", 10000, DateTime.Now);
        EmployeesDataTable.Rows.Add(null, "Kifah Saloum", "KSA   ", 12000, DateTime.Now);
        EmployeesDataTable.Rows.Add(null, "Omar Korouni", "Shahba", 2000, DateTime.Now);
        EmployeesDataTable.Rows.Add(null, "Omar Mahmod", "Sehnaya", 4000, DateTime.Now);
        EmployeesDataTable.Rows.Add(null, "Maher Korouni", "Emaraties", 20000, DateTime.Now);
        EmployeesDataTable.Rows.Add(null, "Modar Al-Taweel", "Emaraties", 5000, DateTime.Now);



        Console.WriteLine("\nEmployees Info:\n");

        foreach (DataRow row in EmployeesDataTable.Rows)
        {
            Console.WriteLine("ID: {0}\t Name: {1}\t Country: {2}\t Salary: {3}\t Date: {4}", row["ID"], row["Name"], row["Country"],
                                row["Salary"], row["Date"]);
        }




        Console.ReadKey();

    }
}
