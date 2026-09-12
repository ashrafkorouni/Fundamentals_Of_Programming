#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector <int> vNumber = { 10 , 20, 30, 40, 50 };

    cout << "Vector Numbers : ";

    for (int Number : vNumber)
    {
        cout << Number << "  ";
    }



    return 0;
}