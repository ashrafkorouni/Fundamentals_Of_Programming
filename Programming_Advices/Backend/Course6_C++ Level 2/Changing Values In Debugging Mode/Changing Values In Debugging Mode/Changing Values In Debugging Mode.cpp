// Changing Values In Debugging Mode

#include <iostream>
using namespace std;

int MySum(int a, int b)
{
    int s = 0;
    s = a + b;
    return s;
}

float Average(float a, float b, float c)
{
    float t = (a + b + c) / 3;
    return t;
}
int main()
{
    int a, b, c;

    a = 10;
    b = 20;

    a++;
    ++b;

    cout << a << endl;
    cout << b << endl;

    c = MySum(a, b);
    c = a + b;

    cout << c << endl;

    for (int i = 1; i <= 5; i++)
    {
        cout << i - 1 << endl;
        c += a + b;
    }


    cout << c << endl;

    cout << Average(a,b,c)<<endl;


    return 0;
}