#include <iostream>
using namespace std;

void PrintNumbers(int N, int M)
{
    if (N >= M)
    {
        cout << N << " ";
        PrintNumbers(N - 1, M);
    }
}

void ForLoopPower(int N , int M)
{
    int sum = 1;
    for (int i = 1; i <= M; i++)
    {
        sum *= N;
       
    }
    cout << "For Loop Power : " << sum << endl;
}
/*
RecursionPower(4, 4)
= 4 * MyPower(4, 3)
= 4 * (4 * MyPower(4, 2))
= 4 * (4 * (4 * MyPower(4, 1)))
= 4 * (4 * (4 * (4 * MyPower(4, 0))))
= 4 * (4 * (4 * (4 * 1)))
= 4 * (4 * (4 * 4))
= 4 * (4 * 16)
= 4 * 64
= 256
*/
int RecursionPower(int Base, int Power)
{
    if (Power == 0)
        return 1;
    else
    {
        return (Base * RecursionPower(Base, Power - 1));
    }
}
/*
RecursionFactorial(5)
= 5 * Factorial(4)
= 5 * (4 * Factorial(3))
= 5 * (4 * (3 * Factorial(2)))
= 5 * (4 * (3 * (2 * Factorial(1))))
= 5 * (4 * (3 * (2 * (1 * Factorial(0)))))
= 5 * (4 * (3 * (2 * (1 * 1))))  ← Factorial(0) = 1
= 5 * (4 * (3 * (2 * 1)))
= 5 * (4 * (3 * 2))
= 5 * (4 * 6)
= 5 * 24
= 120 ✅
*/
int RecursionFactorial(int Base)
{
    if (Base == 0)
        return 1;
    else {

        return (Base * RecursionFactorial(Base - 1));
    }
}
int main()
{
    cout << "Print Numbers From Up To Down Using Recursion :";
    //PrintNumbers(10, 1);
    cout << endl;
    //_________________________________

    int Number = 5;
    //cout << "Recursion Factorial Of " << Number << " = " << RecursionFactorial(Number) << endl;

    //_________________________________

    //cout << "C++ Power : " << pow(4, 4) << endl;

    //_________________________________

    //ForLoopPower(4, 4);

    //_________________________________

    cout << "Recursion Power : " << RecursionPower(4, 4) << endl;
    return 0;
}