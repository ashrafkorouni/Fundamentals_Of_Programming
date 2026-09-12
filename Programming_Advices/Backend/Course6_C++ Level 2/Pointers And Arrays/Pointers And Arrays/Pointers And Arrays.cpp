#include <iostream>
using namespace std;

int main()
{
    int arr[4] = { 10,20,30,40 };
    int* prt;

    prt = arr;//Pointer will Pointing on the first element of array.


    cout << "Addresses are :\n";

    for (int i = 0; i < 4; i++)
    {
        cout << prt + i << endl;
    }


    cout << "\nValues are :\n";

    for (int i = 0; i < 4; i++)
    {
        cout << *(prt + i) << endl;
    }
    return 0;
}