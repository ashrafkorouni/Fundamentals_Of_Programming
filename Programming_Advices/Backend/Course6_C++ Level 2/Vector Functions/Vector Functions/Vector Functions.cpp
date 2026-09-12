#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

int main()
{
    vector <int> vNumbers;

    for (int i = 1; i < 20; i++)
    {
        vNumbers.push_back(i);
    }

    cout << "Front Element = " << vNumbers.front() << endl;
    cout << "Last Element  = " << vNumbers.back() << endl;

    cout << "Size Of Vector in bytes = " << sizeof(vNumbers) << endl;

    cout << "Size Element  = " << vNumbers.size() << endl;
    cout << "Capacity = " << vNumbers.capacity() << endl;

    cout << "Empty    = " << vNumbers.empty() << endl;
    int i = 0;
    for (int& Numbers : vNumbers)
    {
        i++;
        cout << "Element["<< i <<"] = " << Numbers << endl;
    }

    return 0;
}