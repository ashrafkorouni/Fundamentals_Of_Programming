#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> Num{ 1,2,3,4,5 };

    cout << "Using Name.at(i)\n";
    cout << "First Element [0] = " << Num.at(0) << endl;
    cout << "First Element [2] = " << Num.at(2) << endl;
    cout << "First Element [4] = " << Num.at(4) << endl;

       
    cout << "\n\nUsing Name[i]\n";
    cout << "First Element [0] = " << Num[0] << endl;
    cout << "First Element [2] = " << Num[2] << endl;
    cout << "First Element [4] = " << Num[4] << endl;


    return 0;
}