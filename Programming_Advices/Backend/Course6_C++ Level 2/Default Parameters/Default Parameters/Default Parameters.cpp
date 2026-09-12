#include <iostream>
using namespace std;


//Default Parameters : I can use this option when the user doesn't need to fill out all the parameters.
//By gave two parameters esencial value...
//Like this function ==> int Numbers(int Num1, int Num2, int Num3 = 0, int Num4 = 0)



int Numbers(int Num1, int Num2, int Num3 = 0, int Num4 = 0)
{
    return Num1 + Num2 + Num3 + Num4;
}



int main()
{

    cout << Numbers(10, 20) << endl;
    cout << Numbers(10, 20, 30) << endl;
    cout << Numbers(10, 20, 30, 40) << endl;
    



    return 0;
}