#include <iostream>
using namespace std;


int main()
{
    int num;

    cout << "Please enter how many student you want ?\n";
    cin >> num;

    float* ptr;

    // memory allocation of num number of floats
    ptr = new float[num];

    cout << "Enter grades of students :\n";

    for (int i = 0; i < num; i++)
    {
        cout << "Student " << i + 1 << ": ";
        cin >> *(ptr + i);
    }
    cout << endl;
    cout << "Displaying grades of students :\n";

    for (int i = 0; i < num; i++)
    {
        cout << "Student " << i + 1 << ": " << *(ptr + i);
        cout << endl;
    }

    // ptr memory is released
    delete[] ptr;

    return 0;
}