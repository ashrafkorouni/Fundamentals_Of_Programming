#include <iostream>
using namespace std;

void PrintFibonacciSeriesWithRecurssion(short Number, short Priv1, short Priv2)
{
    short PrivNumber = 0;

    if (Number > 0)
    {
        PrivNumber = Priv2 + Priv1;

        cout << PrivNumber << "  ";

        Priv2 = Priv1;
        Priv1 = PrivNumber;
        PrintFibonacciSeriesWithRecurssion(Number - 1, Priv1, Priv2);


    }

}


int main()
{

    PrintFibonacciSeriesWithRecurssion(10, 0, 1);

    system("pause>0");
}