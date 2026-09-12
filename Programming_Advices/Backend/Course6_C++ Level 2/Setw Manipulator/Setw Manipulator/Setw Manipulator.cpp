#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    cout << "---------|--------------------------------|---------| " << endl;
    cout << "  Code   |              Name              |  Mark   | " << endl;
    cout << "---------|--------------------------------|---------| " << endl;

    cout << setw(9) << "C101" << "|" << setw(32) << "Introduction To Programming 1" << "|" << setw(9) << "95" << "|" << endl;
    cout << setw(9) << "C105" << "|" << setw(32) << "Computer Hardware" << "|" << setw(9) << "67" << "|" << endl;
    cout << setw(9) << "C10156" << "|" << setw(32) << "NetWork" << "|" << setw(9) << "83" << "|" << endl;
    cout << "---------|--------------------------------|---------| " << endl;

    return 0;
}