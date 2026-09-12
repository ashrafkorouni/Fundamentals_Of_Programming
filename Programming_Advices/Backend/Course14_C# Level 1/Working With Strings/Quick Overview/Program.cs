using System;

namespace ConsoleApp1
{
    internal class Program
    {
        static void Main(string[] args)
        {
            string S1 = "Ashraf Korouni";

            Console.WriteLine(S1.Length);
            Console.WriteLine(S1.Insert(2, "AAA"));
            Console.WriteLine(S1.Substring(0, 6));
            Console.WriteLine(S1.Substring(7, 7));
            Console.WriteLine(S1.Contains("Ashraf"));
            Console.WriteLine(S1.Contains("z"));
            Console.WriteLine(S1.Replace(S1, "Modar Al-Taweel"));
            Console.WriteLine(S1.Replace("Ashraf", "Maher"));
            Console.WriteLine(S1.Replace("o", "a"));
            Console.WriteLine(S1.ToLower());
            Console.WriteLine(S1.ToUpper());
            Console.WriteLine(S1.EndsWith("ni"));//true
            Console.WriteLine(S1.EndsWith("ki"));//false
            Console.WriteLine(S1.GetType());// System.String
            Console.WriteLine(S1.IndexOf('o'));
            Console.WriteLine(S1.LastIndexOf("o"));


            string S2 =  "Ashraf,Modar,Kifah" ;

            string[] NamesList = S2.Split(',');

            Console.WriteLine(NamesList[0]);
            Console.WriteLine(NamesList[1]);
            Console.WriteLine(NamesList[2]);

            string S3 = "  Ashraf-Korouni  ";

            Console.WriteLine(S3.Trim());
            Console.WriteLine(S3.TrimEnd());
            Console.WriteLine(S3.TrimStart());

        }
    }
}
