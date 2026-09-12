using System;
using System.Data;
using ContactsBusinessLayer;

namespace ContactsConsoleApp
{
    internal class Program
    {
        static void testFindContact(int ID)
        {
            clsContact contact = clsContact.Find(ID);

            if (contact != null)
            {
                Console.WriteLine("Name: " + contact.FirstName + " " + contact.LastName);
                Console.WriteLine("Email: " + contact.Email);
                Console.WriteLine("Phone: " + contact.Phone);
                Console.WriteLine("Address: " + contact.Address);
                Console.WriteLine("DateOfBirth: " + contact.DateOfBirth);
                Console.WriteLine("Country ID: " + contact.CountryID);
                Console.WriteLine("Image Path: " + contact.ImagePath);
            }
            else
            {
                Console.WriteLine($"Contact With ID {ID} Is Not Found");
            }
        }

        static void testAddNewContact()
        {
            clsContact contact = new clsContact();

            contact.FirstName = "Kmal";
            contact.LastName = "Maher";
            contact.Email = "A@a.com";
            contact.Phone = "24243635";
            contact.Address = "address1";
            contact.DateOfBirth = new DateTime(1977, 11, 6, 10, 30, 0);
            contact.CountryID = 1;
            contact.ImagePath = "";

            if (contact.Save())
            {
                Console.WriteLine("Contect added successfully with id: " + contact.ID);
            }
        }

        static void testUpdateContact(int ID)
        {
            clsContact contact = clsContact.Find(ID);

            if (contact != null)
            {
                contact.FirstName = "Ashraf";
                contact.LastName = "Korouni";
                contact.Email = "A@K.com";
                contact.Phone = "+9665646845";
                contact.Address = "Main Street";
                contact.DateOfBirth = new DateTime(1995, 5, 8, 5, 9, 0);
                contact.CountryID = 1;
                contact.ImagePath = "";

                if (contact.Save())
                {
                    Console.WriteLine("Contact Updated Successfully");
                }
            }
            else
            {
                Console.WriteLine("Not Found");
            }
        }

        static void testDeleteContact(int ID)
        {
            if (clsContact.IsContactExist(ID))
            {
                if (clsContact.DeleteContact(ID))
                {
                    Console.WriteLine("Contact Deleted Successfully");
                }
            }
            else
            {
                Console.WriteLine("The Contact with ID " + ID + " is not found");
            }




        }

        static void ListContacts()
        {
            DataTable dataTable = clsContact.GetAllContacts();

            Console.WriteLine("Contacts Data:");

            foreach (DataRow row in dataTable.Rows)
            {
                Console.WriteLine($"{row["ContactID"]} - {row["FirstName"]} {row["LastName"]}");
            }

        }

        static void IsContactExist(int ID)
        {
            if (clsContact.IsContactExist(ID))
            {
                Console.WriteLine("Yes, Contact is there.");
            }
            else
            {
                Console.WriteLine("No, Contact is not there.");
            }
        }

        static void Main(string[] args)
        {

            //testFindContact(6);
            //testAddNewContact();

            //testUpdateContact(9);

            //testDeleteContact(15);

            ListContacts();

            IsContactExist(2);
            //IsContactExist(9);



            Console.ReadKey();
        }
    }
}
