using System;
using System.Data.SqlClient;


internal class Program
{
    static string connectionString = "Server = .; Database = Contactsdb; user id = sa; password = 123456";

    static void Update_Contact(int ContactID)
    {
        SqlConnection connection = new SqlConnection(connectionString);

        string query = @"Delete From Contacts
                                Where ContactID = @ContactID";

        SqlCommand command = new SqlCommand(query, connection);

        command.Parameters.AddWithValue("@ContactID", ContactID);
        
        try
        {
            connection.Open();

            int rowsAffected = command.ExecuteNonQuery();

            if (rowsAffected > 0)
            {
                Console.WriteLine("Record Deleted Successfully");
            }
            else
            {
                Console.WriteLine("Record Deleted Failed");
            }
            connection.Close();
        }
        catch (Exception ex)
        {
            Console.WriteLine("Error: " + ex.Message);
        }

    }

    public struct stContact
    {
        public string FirsName { set; get; }
        public string LastName { set; get; }
        public string Email { set; get; }
        public string Phone { set; get; }
        public string Address { set; get; }
        public int CountryID { set; get; }

    }

    static void Main(string[] args)
    {
       
        Update_Contact(7);
        Console.ReadKey();
    }
}
