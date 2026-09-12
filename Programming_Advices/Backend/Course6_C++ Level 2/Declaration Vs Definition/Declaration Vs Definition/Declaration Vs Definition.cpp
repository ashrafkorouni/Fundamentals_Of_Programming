#include <iostream>
using namespace std;

//this called Declaration of function...

void Add(int, int);

void PrintMyName(string, string);

float average(float, float, float);

int main()
{
    float Num1 = 50.7, Num2 = 60.89, Num3 = 90.65;

    Add(10, 20);

    PrintMyName("My Name", "Ashraf");

    cout << "the average is : " << average(Num1, Num2, Num3);

    return 0;
}


//this called Definition of function....
void Add(int A, int B)
{
    cout << A + B << endl;
}
void PrintMyName(string Massege1,string Massege2)
{
    cout << Massege1 << " is " << Massege2 << endl;
}
float average(float Num1, float Num2, float Num3)
{
    return (Num1 + Num2 + Num3) / 3;
}
