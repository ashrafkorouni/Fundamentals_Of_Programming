// Objects and Dynamic Array.

#include <iostream>
using namespace std;

class clsA
{
public:
    clsA() {}

    clsA(int value)
    {
        x = value;
    }

    int x;

    void print()
    {
        cout << "The value of x = " << x << endl;
    }
};


int main()
{
    int x[5] = {0,1,1,2,3};


    short numberOfobjects = 5;

    clsA* arrA = new clsA[numberOfobjects];

    for (int i = 0; i < numberOfobjects; i++) {
        arrA[i] = clsA(i);
    }
    
    for (int i = 0; i < numberOfobjects; i++) {
        arrA[i].print();
    }

    delete[] arrA;

    system("pause>0");
    return 0;
}