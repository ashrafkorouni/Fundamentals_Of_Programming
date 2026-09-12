// Interfaces - Pure Virtual Functions and Abstract Classes.

#include <iostream>
using namespace std;

// Abstarct Class / Interface / Contract.
class clsMobile
{
    virtual void Dial(string PhoneNumber) = 0;
    virtual void SendSMS(string PhoneNumber, string Text) = 0;
    virtual void TakePicture() = 0;
};

class clsiPhone : public clsMobile
{
public:

    virtual void Dial(string PhoneNumber)
    {
        
    };

    virtual void SendSMS(string PhoneNumber, string Text)
    {

    };

    virtual void TakePicture()
    {

    };

    void Send(string Text)
    {
        cout << Text;
    }

};


int main()
{
    clsiPhone iPhone;
    iPhone.Send("Hi");

    system("pause>0");
    return 0;
}