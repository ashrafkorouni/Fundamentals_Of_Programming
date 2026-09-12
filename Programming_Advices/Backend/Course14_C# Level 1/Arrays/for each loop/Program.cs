using System;

namespace for_each_loop
{
    internal class Program
    {
        static void Main(string[] args)
        {
            //char[] myArray = { 'H', 'a', 'l', 'l', 'o' };

            //foreach (char Ch in myArray)
            //{
            //    Console.Write(Ch);
            //}

            char[] gender = { 'f', 'f', 'm', 'm', 'm', 'f', 'm', 'm', 'm', 'f' };
            int male = 0, female = 0;

            foreach (char g in gender)
            {
                if (g == 'm')
                {
                    male++;
                }
                else if(g == 'f')
                {
                    female++;
                }
            }
            Console.WriteLine("Male: {0}", male);
            Console.WriteLine("Female: {0}", female);

            Console.ReadKey();
        }

    }
}
