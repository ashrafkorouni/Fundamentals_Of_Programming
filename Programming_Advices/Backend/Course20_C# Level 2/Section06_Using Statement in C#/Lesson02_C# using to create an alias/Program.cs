// creating alias for System.Console

using Koko = System.Console;


namespace Lesson02_C__using_to_create_an_alias
{
    internal class Program
    {
        static void Main(string[] args)
        {
            Koko.WriteLine("Hello i am Koko!");            

            Koko.ReadKey();
        }
    }
}
