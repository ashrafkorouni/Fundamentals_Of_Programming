// Separate Classes In Libraries.

#include <iostream>

#include "clsPerson.h";
#include "clsEmployee.h";

using namespace std;

int main()
{
    clsEmployee Employee1(10, "Ashraf", "Korouni", "EM@mail.com", "0965558823", "CEO", "Programmer", 9000);
    Employee1.Print();

    Employee1.SendEmail("Hi", "How Are You");
    Employee1.SendSMS("Call Me Later On");

    system("pause>0");
    return 0;
}