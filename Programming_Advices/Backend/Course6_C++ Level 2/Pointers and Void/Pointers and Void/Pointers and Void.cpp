#include <iostream>
using namespace std;

int main()
{
    int x = 10;

    float y = 10.35;

    void * ptr;// Pointer Convert to general variable it can take reference of all type of varibles by difind it to void type.

    ptr = &x;

    cout << ptr << endl;
    cout << *(static_cast<int*>(ptr)) << endl;//Static_Cast is an expression will convert pointer to the type you want to convert it and 
    //bring the value by star *.

    ptr = &y;

    cout << ptr << endl;

    cout << *(static_cast<float*>(ptr)) << endl;

    return 0;
}