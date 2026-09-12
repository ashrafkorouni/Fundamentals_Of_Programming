// Template Functions.

#include <iostream>
using namespace std;

template <typename T> T myMax(T Number1, T Number2)
{
    return (Number1 > Number2) ? Number1 : Number2;
}

int main()
{
    cout << myMax<int>(3, 7) << endl;// Call myMax For Int
    cout << myMax<double>(5.9, 7.8) << endl;// Call myMax For Double
    cout << myMax<char>('a', 'b') << endl;// Call myMax For Char


    system("pause>0");
    return 0;
}