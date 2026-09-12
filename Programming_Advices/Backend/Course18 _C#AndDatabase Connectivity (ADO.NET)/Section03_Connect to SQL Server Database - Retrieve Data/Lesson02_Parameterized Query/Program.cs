using System;
using System.Data.SqlClient;

    internal class Program
    {
        static string connectionString = "Server = .;Database = ContactsDB; User id = sa; Password = 123456;";

        static void PrintAllContactsWithFirstName(string FirstName)
    {
        SqlConnection Connection = new SqlConnection(connectionString);

        string query = "Select * from Contacts WHERE FirstName = @FirstName";

        SqlCommand command = new SqlCommand(query, Connection);
        command.Parameters.AddWithValue("@FirstName", FirstName);

        try 
        {
            Connection.Open();

            SqlDataReader Reader = command.ExecuteReader();

            while (Reader.Read())
            {
                int contactID = (int)Reader["ContactID"];
                string firstname = (string)Reader["FirstName"];
                string lastname = (string)Reader["LastName"];
                string email = (string)Reader["Email"];
                string phone = (string)Reader["Phone"];
                string address = (string)Reader["Address"];
                int countryID = (int)Reader["CountryID"];

                Console.WriteLine($"ContactID: {contactID}");
                Console.WriteLine($"Name: {firstname} {lastname}");
                Console.WriteLine($"Email: {email}");
                Console.WriteLine($"Phone: {phone}");
                Console.WriteLine($"Address: {address}");
                Console.WriteLine($"ConutryID: {countryID}");
                Console.WriteLine();

            }

            Reader.Close();
            Connection.Close();
        }
        catch(Exception ex)
        {
            Console.WriteLine("Error: " + ex.Message);
        }


    }

        static void PrintAllContactsWithFirstNameAndCountryID(string FirstName, int CountryID)
    {
        SqlConnection Connection = new SqlConnection(connectionString);

        string query = "Select * from Contacts WHERE FirstName = @FirstName And CountryID = @CountryID";

        SqlCommand command = new SqlCommand(query, Connection);
        command.Parameters.AddWithValue("@FirstName", FirstName);
        command.Parameters.AddWithValue("@CountryID", CountryID);

        try
        {
            Connection.Open();

            SqlDataReader Reader = command.ExecuteReader();

            while (Reader.Read())
            {
                int contactID = (int)Reader["ContactID"];
                string firstname = (string)Reader["FirstName"];
                string lastname = (string)Reader["LastName"];
                string email = (string)Reader["Email"];
                string phone = (string)Reader["Phone"];
                string address = (string)Reader["Address"];
                int countryID = (int)Reader["CountryID"];

                Console.WriteLine($"ContactID: {contactID}");
                Console.WriteLine($"Name: {firstname} {lastname}");
                Console.WriteLine($"Email: {email}");
                Console.WriteLine($"Phone: {phone}");
                Console.WriteLine($"Address: {address}");
                Console.WriteLine($"ConutryID: {countryID}");
                Console.WriteLine();

            }

            Reader.Close();
            Connection.Close();
        }
        catch (Exception ex)
        {
            Console.WriteLine("Error: " + ex.Message);
        }

    }

    static void Main(string[] args)
        {
            // PrintAllContactsWithFirstName("Jane");
             PrintAllContactsWithFirstNameAndCountryID("Jane", 1);

             Console.ReadKey();    
        }
    }

