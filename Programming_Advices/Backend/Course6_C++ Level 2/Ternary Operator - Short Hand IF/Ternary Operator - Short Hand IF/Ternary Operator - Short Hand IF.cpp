#include <iostream>
using namespace std;

float Average(float Num1, float Num2, float Num3)
{
    return (Num1 + Num2 + Num3) / 3;
}
int main()
{
    //Normal If Else Stetmaent

    string result;
    float Mark1 = 0;
    float Mark2 = 0;
    float Mark3 = 0;

    cin >> Mark1;
    //cin >> Mark2;
    //cin >> Mark3;

    /*if (Mark1 == 0)
    {
        result = "Zero";
        cout << result << endl;
    }
    else if (Mark1 && Mark2 && Mark3 <= 50)
    {
        cout << "Positive";
    }
    else
    {
        cout << Average(Mark1, Mark2, Mark3);
    }*/
    /*___________________________________________________*/
    //Ternary Operator : Short Hand If

    result = (Mark1 == 0) ? "Zero" : (Mark1 > 0) ? "Pass" : "Fail";

    cout << result;

    return 0;
}