#include <iostream>
using namespace std;

int MySum(int a, int b);

int main()
{
    int a, b, c;


    a = 10;
    b = 20;

    a++;
    ++b;

    cout << a << endl;
    cout << b << endl;

    c = a + b;

    for (int i = 1; i <= 5; i++)
    {
        cout << i + 1 << endl;
        a = a + b + c;
    }

    cout << a << endl;

    c = MySum(a, b);

    cout << c << endl;

    return 0;
}

int MySum(int a, int b)
{
    int s = 0;
    s = a + b;
    return s;
}