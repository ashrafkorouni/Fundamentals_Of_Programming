using System;
using System.Data;
using System.Linq;


internal class Program
{
    static void Main(string[] args)
    {
        DataTable EmployeesDataTable = new DataTable();
        EmployeesDataTable.Columns.Add("ID", typeof(int));
        EmployeesDataTable.Columns.Add("Name", typeof(string));
        EmployeesDataTable.Columns.Add("Country", typeof(string));
        EmployeesDataTable.Columns.Add("Salary", typeof(Double));
        EmployeesDataTable.Columns.Add("Date", typeof(DateTime));

        //Add rows 
        EmployeesDataTable.Rows.Add(1, "Mohammed Abu-Hadhoud", "Jordan ", 5000, DateTime.Now);
        EmployeesDataTable.Rows.Add(2, "Ali Maher           ", "KSA    ", 525.5, DateTime.Now);
        EmployeesDataTable.Rows.Add(3, "Lina Kamal          ", "Jordan ", 730.5, DateTime.Now);
        EmployeesDataTable.Rows.Add(4, "Fadi JAmeel         ", "Egypt  ", 800, DateTime.Now);
        EmployeesDataTable.Rows.Add(5, "Omar Mahmoud        ", "Lebanon", 7000, DateTime.Now);

        Console.WriteLine("\nEmployees List:\n");

        foreach (DataRow RecordRow in EmployeesDataTable.Rows)
        {
            //Using Field Name
            Console.WriteLine(" ID: {0}\t Name : {1} \t Country: {2} \t Salary: {3} Date: {4} \t ", RecordRow["ID"], RecordRow["Name"], RecordRow["Country"], RecordRow["Salary"], RecordRow["Date"]);

        }

        //
        // Display all records in the view.
        //


        DataView EmployeeDataView1 = EmployeesDataTable.DefaultView;
        Console.WriteLine("\nEmployees List from DataView:\n");
        for (int i = 0; i < EmployeeDataView1.Count; i++)
        {
            Console.WriteLine("{0}, {1}, {2}, {3}, {4}", EmployeeDataView1[i][0], EmployeeDataView1[i][1], EmployeeDataView1[i][2],
                                                    EmployeeDataView1[i][3], EmployeeDataView1[i][4]);
        }

        //
        // Display all records in the view After Filtering
        //

        //Console.WriteLine("\nEmployees List from DataView After Filtering By Country \'Jordan\' OR \'Egypt\':\n");
        //EmployeeDataView1.RowFilter = "Country = 'Jordan' OR Country = 'Egypt'";


        //for (int i = 0; i < EmployeeDataView1.Count; i++)
        //{
        //    Console.WriteLine("{0}, {1}, {2}, {3}, {4}", EmployeeDataView1[i][0], EmployeeDataView1[i][1], EmployeeDataView1[i][2],
        //                                            EmployeeDataView1[i][3], EmployeeDataView1[i][4]);
        //}

        //
        // Display all records in the view After Sorting
        //

        Console.WriteLine("\nEmployees List from DataView After Sorting By Country ASC:\n");
        EmployeeDataView1.Sort = "Name ASC";


        for (int i = 0; i < EmployeeDataView1.Count; i++)
        {
            Console.WriteLine("{0}, {1}, {2}, {3}, {4}", EmployeeDataView1[i][0], EmployeeDataView1[i][1], EmployeeDataView1[i][2],
                                                    EmployeeDataView1[i][3], EmployeeDataView1[i][4]);
        }


        Console.ReadKey();
    }
}
