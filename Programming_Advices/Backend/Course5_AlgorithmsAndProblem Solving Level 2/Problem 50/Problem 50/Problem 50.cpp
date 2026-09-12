#include <iostream>
using namespace std;
int ReadNumber()
{
    int num;
    cout << "enter number?\n";
    cin >> num;
    return num;
}
float MySqrt(int Number)
{
    float CurrentValue = Number / 2.0;

    const float Epsilon = 0.00001;

    for (int i = 1; i < 100; i++)
    {
                
        float NewValue = 0.5 * (CurrentValue + (Number / CurrentValue));

        if (abs(NewValue - CurrentValue) < Epsilon)
            break;
        
        CurrentValue = NewValue;
    }
    
    return CurrentValue;
}

float Mysqrt(int Number)
{
    return pow(Number , 0.5);
}

int main()
{
    int Number = ReadNumber();

    cout << "My Sqrt Result : " << MySqrt(Number) << endl;

    cout << "My Sqrt 2 Result : " << Mysqrt(Number) << endl;

    cout <<"C++ Sqrt Result : " << sqrt(Number);

    return 0;
}