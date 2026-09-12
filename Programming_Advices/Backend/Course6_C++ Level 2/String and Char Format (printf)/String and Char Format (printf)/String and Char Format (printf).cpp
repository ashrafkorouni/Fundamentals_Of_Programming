#include <iostream>
#include <cstdio>
using namespace std;


int main()
{
    char Name[] = { "Asharf Korouni" };
    char Education[] = { "Programming :-)" };

    //Print String...
    printf("Dear %s, How are you? \n", Name);
    printf("Wlecome To %s\n\n", Education);

    char s = 'S';

    //Print Char...
    printf("Setting The Width of c :%c\n", s);
    printf("Setting The Width of c : %*c\n", 1, s);
    printf("Setting The Width of c : %*c\n", 2, s);
    printf("Setting The Width of c : %*c\n", 3, s);
    printf("Setting The Width of c : %*c\n", 4, s);


    return 0;
}