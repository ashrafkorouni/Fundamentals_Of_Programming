#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector <int> num{ 1,2,3,4,5 };

    cout << "Initial Values : ";

    for (const int& i : num) {
        cout << i << "  ";
    }

    
    cout << "\n\nUpdate Values : ";

    for ( int& i : num) {
        i = 20;
        cout << i << "  ";
    }


    num[0] = 40;
    num.at(2) = 90;
    num.at(4) = 30;


    cout << "\n\nUpdate Values : ";

    for (const int& i : num) {
        cout << i << "  ";

    }
    cout << endl;


    for (int& i : num) {
        i += 2;
        cout << i << "  ";
    }

    return 0;
}