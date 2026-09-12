using System;
using System.Data.SqlClient;

internal class Program
{
    static string connectionString = "Server = .; Database = ContactsDB; User id = sa; Password = 123456";

    static bool FindContactByID(int ContactID, ref stContact ContactInfo)
    {
        bool isfound = false;

        string query = "SELECT * FROM Contacts WHERE ContactID = @ContactID";

        SqlConnection connection = new SqlConnection(connectionString);
        SqlCommand Command = new SqlCommand (query, connection);

        Command.Parameters.AddWithValue("@ContactID", ContactID);

        try
        {
            connection.Open();

            SqlDataReader reader = Command.ExecuteReader();

            if (reader.Read())
            {
                isfound = true;
                ContactInfo.ContactID = (int)reader["ContactId"];
                ContactInfo.FirstName = (string)reader["FirstName"];
                ContactInfo.LastName = (string)reader["LastName"];
                ContactInfo.Email = (string)reader["Email"];
                ContactInfo.Phone = (string)reader["Phone"];
                ContactInfo.Address = (string)reader["Address"];
                ContactInfo.CountryId = (int)reader["CountryID"];
            }
            else
            {
                isfound = false;
            }
            reader.Close();
            connection.Close();

        }
        catch (Exception ex)
        {
            Console.WriteLine("Error: ", ex.Message);
        }
        
        return isfound;
    }


    public struct stContact
    {
        public int ContactID { set; get; }
        public string FirstName { set; get; }
        public string LastName { set; get; }
        public string Address { set; get; }
        public string Phone { set; get; }
        public string Email { set; get; }
        public int CountryId { set; get; }

    }
    static void Main(string[] args)
    {
        stContact ContactInfo = new stContact();

        if(FindContactByID(1, ref ContactInfo))
        {
            Console.WriteLine($"\nContact ID: {ContactInfo.ContactID}");
            Console.WriteLine($"Name: {ContactInfo.FirstName} {ContactInfo.LastName}");
            Console.WriteLine($"Phone: {ContactInfo.Phone}");
            Console.WriteLine($"Email: {ContactInfo.Email}");
            Console.WriteLine($"Address: {ContactInfo.Address}");
            Console.WriteLine($"Country ID: {ContactInfo.CountryId}");
        }
        else
        {
            Console.WriteLine("No Contact Info Available");
        }

        Console.ReadKey();
    }
}
