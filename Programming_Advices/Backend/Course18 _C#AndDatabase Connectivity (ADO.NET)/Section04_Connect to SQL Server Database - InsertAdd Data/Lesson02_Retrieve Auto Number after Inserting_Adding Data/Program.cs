using System;
using System.Data.SqlClient;


internal class Program
{
    static string connectionString = "Server = .; Database = ContactsDB; User id = sa; Password = 123456";

    static void AddNewContactAndGetID(stContact Contact)
    {
        SqlConnection connection = new SqlConnection(connectionString);

        string query = @"INSERT INTO Contacts (FirstName, LastName, email, Phone, Address, COuntryID)  
                        Values(@FirstName, @LastName, @Email, @phone, @Address , @CountryId);
                                SELECT SCOPE_IDENTITY()";

        SqlCommand command = new SqlCommand(query, connection);

        command.Parameters.AddWithValue("@FirstName", Contact.FirstName);
        command.Parameters.AddWithValue("@LastName", Contact.LastName);
        command.Parameters.AddWithValue("@Email", Contact.Email);
        command.Parameters.AddWithValue("@Phone", Contact.Phone);
        command.Parameters.AddWithValue("@Address", Contact.Address);
        command.Parameters.AddWithValue("@CountryId", Contact.CountryID);

        try
        {
            connection.Open();

            object result = command.ExecuteScalar();

            if (result != null && int.TryParse(result.ToString(), out int insertedID))
            {
                Console.WriteLine($"Newly Inserted ID: {insertedID}");
            }
            else
            {
                Console.WriteLine("Faild To retrieve the iserted ID.");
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
        public string FirstName { set; get; }
        public string LastName { set; get; }
        public string Email { set; get; }
        public string Phone { set; get; }
        public string Address { set; get; }
        public int CountryID { set; get; }
    }

    static void Main(string[] args)
    {
        stContact contact = new stContact
        {
            FirstName = "Modar",
            LastName = "Altweel",
            Email = "Modar@gmail.Com",
            Phone = "5874542",
            Address = "154 Sehnaia Street",
            CountryID = 1
        };

        AddNewContactAndGetID(contact);

        Console.ReadKey();

    }
}
