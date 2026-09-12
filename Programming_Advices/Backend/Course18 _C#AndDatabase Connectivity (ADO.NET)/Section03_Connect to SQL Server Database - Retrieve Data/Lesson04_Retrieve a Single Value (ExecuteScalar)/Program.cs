using System;
using System.Data.SqlClient;

internal class Program
{
    static string connectionString = "Server = .; Database = ContactsDB; User id = sa; Password = 123456";

    static string GetFirstName(int ContactID)
    {
        string query = "SELECT FirstName FROM Contacts WHERE ContactID = @ContactID";

        SqlConnection connection = new SqlConnection(connectionString);
        SqlCommand command = new SqlCommand(query, connection);

        command.Parameters.AddWithValue("@ContactID", ContactID);

        string FirstName = "";

        try
        {
            connection.Open();

            object result = command.ExecuteScalar();

            if (result != null)
            {
                FirstName = result.ToString();
            }
            else
            {
                FirstName = "";
            }

            connection.Close();
        }
        catch (Exception ex)
        {
            Console.WriteLine("Error: " + ex.Message);
        }


        return FirstName;
    }


    static void Main(string[] args)
    {
        Console.WriteLine(GetFirstName(1));

        Console.ReadKey();
    }
}
