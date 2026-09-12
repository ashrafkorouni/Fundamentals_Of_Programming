using System;
using System.Data.SqlClient;

    public class Program
    {
        static string connectionString = "Server=.;Database = ContactsDB;User id=sa;Password = 123456;";
            
        static void PrintAllContacts()
        {
            SqlConnection connection = new SqlConnection(connectionString);

            string query = "SELECT * FROM Contacts";

            SqlCommand Command = new SqlCommand(query, connection);

        try
        {
            connection.Open();
            SqlDataReader reader = Command.ExecuteReader();

            while (reader.Read())
            {
                int contactID = (int)reader["ContactID"];
                string firstname = (string)reader["FirstName"];
                string lastname = (string)reader["LastName"];
                string email = (string)reader["Email"];
                string phone = (string)reader["Phone"];
                string address = (string)reader["Address"];
                int countryID = (int)reader["CountryID"];

                Console.WriteLine($"ContactID: {contactID}");
                Console.WriteLine($"FullName: {firstname} {lastname}");
                Console.WriteLine($"Email: {email}");
                Console.WriteLine($"Phone: {phone}");
                Console.WriteLine($"Address: {address}");
                Console.WriteLine($"CountryID: {countryID}");
                Console.WriteLine();
            }

            reader.Close();
            connection.Close();
        }
        catch (Exception ex)
        {
            Console.WriteLine("Error: " + ex.Message);
        }
        }

        static void Main(string[] args)
        {
            PrintAllContacts();
            
            Console.ReadLine();
        }
    }

