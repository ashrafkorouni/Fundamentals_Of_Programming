using System;


namespace Guid_Samlpe_In_CSharp
{
    internal class Program
    {
        static void Main(string[] args)
        {
            for(int i = 0; i< 10; i++)
            {
                Guid GuidNumber = Guid.NewGuid();
                Console.WriteLine(GuidNumber);
            }

            Console.ReadKey();
        }
    }
}
