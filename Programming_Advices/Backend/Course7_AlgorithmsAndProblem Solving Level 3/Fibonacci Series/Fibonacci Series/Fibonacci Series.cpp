#include <iostream>
using namespace std;

void PrintFibonacciSeries(int Number)
{
    short Priv1 = 1;
    short Priv2 = 0;
    short FiboNumber = 0;
    cout << "1  ";
    for (short i = 2; i <= Number; i++)
    {
        FiboNumber = Priv1 + Priv2;

        cout << FiboNumber << "  ";

        Priv2 = Priv1;
        Priv1 = FiboNumber;
         
    }
}




int main()
{

    PrintFibonacciSeries(10);
   

    system("pause>0");
}