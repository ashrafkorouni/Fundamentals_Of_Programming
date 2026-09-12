using System;
using System.Data.SqlClient;

    internal class Program
    {
    static string connectionString = "Server = .; Database = ContactsDB; User id = sa; Password = 123456;";
        
    static void SearchContactsStatrsWith(string StartWith)
    {
        SqlConnection Connection = new SqlConnection(connectionString);

        string query = "Select * from Contacts WHERE FirstName LIKE '' + @StartsWith + '%'";

        SqlCommand command = new SqlCommand(query, Connection);
        command.Parameters.AddWithValue("@StartsWith", StartWith);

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


    static void SearchContactsEndsWith(string EndWith)
    {
        SqlConnection Connection = new SqlConnection(connectionString);

        string query = "Select * from Contacts WHERE FirstName Like '%' + @EndsWith + ''";

        SqlCommand command = new SqlCommand(query, Connection);
        command.Parameters.AddWithValue("@EndsWith", EndWith);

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


    static void SearchContactsContains(string Contains)
    {
        SqlConnection Connection = new SqlConnection(connectionString);

        string query = "Select * from Contacts WHERE FirstName Like '%' + @Contains + '%'";

        SqlCommand command = new SqlCommand(query, Connection);
        command.Parameters.AddWithValue("@Contains", Contains);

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
        Console.WriteLine("----------Contacts Start with 'J' ");

        SearchContactsStatrsWith("j");

        Console.WriteLine("----------Contacts End with 'ne' ");
        SearchContactsEndsWith("ne");

        Console.WriteLine("----------Contacts Conatin with 'ae' ");
        SearchContactsContains("ae");
        Console.ReadKey();
        }
    }

