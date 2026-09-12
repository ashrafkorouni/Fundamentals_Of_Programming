using System;
using System.Data.SqlClient;


internal class Program
{
    static string connectionString = "Server = .; Database = Contactsdb; user id = sa; password = 123456";

    static void Update_Contact(int ContactID, stContact Contact)
    {
        SqlConnection connection = new SqlConnection(connectionString);

        string query = @"UPDATE Contacts
                            Set FirstName = @FirstName,
                                LastName = @LastName,
                                Email = @Email,
                                Phone = @Phone,
                                Address = @Address,
                                CountryId = @CountryID
                                Where ContactID = @ContactID"; 
       
        SqlCommand command = new SqlCommand(query, connection);

                command.Parameters.AddWithValue("@ContactID", ContactID);
                command.Parameters.AddWithValue("@FirstName", Contact.FirsName);
                command.Parameters.AddWithValue("@LastName", Contact.LastName);
                command.Parameters.AddWithValue("@Email", Contact.Email);
                command.Parameters.AddWithValue("@Phone", Contact.Phone);
                command.Parameters.AddWithValue("@Address", Contact.Address);
                command.Parameters.AddWithValue("@CountryID", Contact.CountryID);

        try
        {
            connection.Open();

            int rowsAffected = command.ExecuteNonQuery();

            if(rowsAffected > 0)
            {
                Console.WriteLine("Record Updated Successfully");
            }
            else
            {
                Console.WriteLine("Record Updated Failed");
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
        stContact contact = new stContact
        {   
            FirsName = "Mohammed",
            LastName = "Abo-Hadhoud",
            Email = "m@example.com",
            Phone = "23416874",
            Address = "123 Main Street",
            CountryID = 1
        };

        Update_Contact(1, contact);
        Console.ReadKey();
    }
}
