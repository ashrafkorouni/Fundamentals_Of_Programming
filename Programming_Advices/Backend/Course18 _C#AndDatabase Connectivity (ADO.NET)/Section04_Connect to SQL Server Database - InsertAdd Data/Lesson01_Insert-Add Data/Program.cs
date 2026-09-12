using System;
using System.Data.SqlClient;

internal class Program
{
    static string connectionString = "Server = .; Database = ContactsDB; User id = sa; Password = 123456";

    static void AddNewContact(stContact contact)
    {
        SqlConnection connection = new SqlConnection(connectionString);

        string query = "INSERT INTO Contacts(FirstName,LastName,Email,Phone,Address,CountryID) " +
            " VALUES (@FirstName,@LastName,@Email,@Phone,@Address,@CountryID)";

        SqlCommand command = new SqlCommand(query, connection);

        command.Parameters.AddWithValue("@FirstName", contact.FirstName);
        command.Parameters.AddWithValue("@LastName", contact.LastName);
        command.Parameters.AddWithValue("@Email", contact.Email);
        command.Parameters.AddWithValue("@Phone", contact.Phone);
        command.Parameters.AddWithValue("@Address", contact.Address);
        command.Parameters.AddWithValue("@CountryID", contact.CountryId);

        try
        {
            connection.Open();
            int rowsAffected = command.ExecuteNonQuery();

            if(rowsAffected > 0)
            {
                Console.WriteLine("Record Inserted Successfully");
            }
            else
            {
                Console.WriteLine("Record Insertion Faild");
            }

            connection.Close();
        }
        catch(Exception ex)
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
        public int CountryId { set; get; }

    }

    static void Main(string[] args)
    {
        stContact Contact = new stContact
        {
            FirstName = "Kifah",
            LastName = "Salloum",
            Email = "KEF@gmail.com",
            Phone = "097343156",
            Address = "Shahba",
            CountryId = 3
        };

        AddNewContact(Contact);

    }
}
