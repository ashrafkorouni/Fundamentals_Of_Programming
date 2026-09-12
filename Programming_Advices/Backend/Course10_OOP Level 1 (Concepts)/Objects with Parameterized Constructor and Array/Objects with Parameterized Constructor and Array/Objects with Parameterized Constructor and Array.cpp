// Objects with Parameterized Constructor and Array.

#include <iostream>
using namespace std;

class clsA
{
public:
    clsA(int value)
    {
        x = value;
    }
    int x;

    void Print()
    {
        cout << "The vlaue of x = " << x << "\n";
    }
};


int main()

{
    clsA obj[] = { clsA(10),clsA(20),clsA(30) };

    for (int i = 0; i < 3; i++) {
        obj[i].Print();
    }

    system("pause>0");
    return 0;
}