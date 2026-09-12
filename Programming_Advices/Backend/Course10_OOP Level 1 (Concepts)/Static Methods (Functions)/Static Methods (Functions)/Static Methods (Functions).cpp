// Static Methods (Functions).

#include <iostream>

using namespace std;


class clsA
{
public:

    int A = 20;
    static int B;

    static void Fun1()
    {
        cout << "Hi, I'm Static Methods (Functions).\n";
    }

    static int Function1(clsA obj)
    {
        // Static functions cannot access non-static members directly.
        // They require an object.
        obj.A = 20;   //  Access through obj (allowed)

        B = 20;       //  static variable (allowed)

        return 10 + B + obj.A;
    }

    int Function2()
    {
        // Non-static functions can access both static and non-static members.
        B = 20;  //  static allowed
        A = 20;  //  non-static allowed

        return 20 + A + B;
    }
};

int clsA::B = 0;


int main()
{
    clsA A1, A2;

    // You Can Call The Static Methods From Class Without To Declear An Object
    clsA::Fun1();

    // You Can Call The Static Methods From Class Without To Declear An Object
    cout << (clsA::Function1(A1) + 90) / 2 << endl; // 50


    // And You Can Call it From Object 
    cout << A1.Function1(A1) << endl;    // 10
    cout << A1.Function2() << endl;    // 20
    cout << A2.Function1(A1) << endl;    // 10

    clsA::B = 1000;
    // Setting the static variable B (shared by all objects of the class)

    A1.A = 2000;
    // Setting the non-static variable A for object A1 only

    cout << A1.B + A1.A << endl;
    // Prints the sum of:
    // - B (static, same for all objects)
    // - A1.A (non-static, belongs only to A1)

    cout << A2.B << "\n";
    // Prints B using A2
    // It will still print 1000 because B is static and shared

    cout << A1.B << "\n";
    // Prints B using A1 – also 1000

    cout << &clsA::B << "\n";
    // Prints the memory address of B (only one address because B is static)

    cout << &A2.B << "\n";
    // Prints the address of B through A2
    // Same address as clsA::B since it's the same static variable

    cout << &A1.B << "\n";
    // Prints the address of B through A1
    // Still the same address – proof that B is shared

    cout << &A1.A << endl;
    // Prints the memory address of A (non-static) inside object A1
    // This is unique for A1

    cout << &A2.A << endl;
    // Prints the memory address of A inside object A2
    // Different from A1.A because each object has its own non-static members


    return 0;
}