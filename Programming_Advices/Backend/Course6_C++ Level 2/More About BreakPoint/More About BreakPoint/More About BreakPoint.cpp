// - Breakpoint: A red indicator that helps you determine which line of code you want to start running.


/* - More about breakpoint : You can place more than one red indicator at the same time and you can switch
between them after you finish checking the first indicator by [F5].*/ 


// - Autos :which helps you view the values ​​of variables from the window below the coding window.
 

// - Quick Watch : A window that you can call after specifying the values ​​you want to monitor while the program is running.By (Shift + F9).

#include <iostream>
using namespace std;

int PlayLoop(int Num1,int Num2)
{
    int x = 0;
    for (int i = 0; i < 5; i++)
    {
        x += Num1 + Num2;
    }
    return x;
}
int main()
{
    int arr[5] = { 10,20,30,40,50 };

    int Num1, Num2;

    Num1 = 5;//you can strat debuging from here after running the program.
    Num2 = 7;

    Num1++;
    ++Num2;

    cout << Num1 * 5 << endl;
    cout << Num2 * 7 << endl;

    Num1 += 10;
    Num2 += 20;

    cout << Num1 << endl;
    cout << Num2 << endl;

    cout << PlayLoop(Num1, Num2) << endl;// And you can switch to this pointer by [F5].

    return 0;
}