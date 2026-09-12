// Objects and Vectors.
#include <vector>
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

    void print()
    {
        cout << "The value of x = " << x << endl;
    }
};


int main()
{
    vector <clsA> v1;
    short numberOfobjects = 5;
    
    for (int i = 0; i < numberOfobjects; i++)
    {
        v1.push_back(clsA(i));
    }

    for (int i = 0; i < numberOfobjects; i++)
    {
        v1[i].print();
    }
    
    system("pause>0");
    return 0;
}