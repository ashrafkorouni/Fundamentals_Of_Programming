
#include <iostream>
#include "clsDblLinkedList.h"


int main()
{
    clsDblLinkedList <int> MydblLinkedList;

    MydblLinkedList.InsertAtBeginning(3);
    MydblLinkedList.InsertAtBeginning(2);
    MydblLinkedList.InsertAtBeginning(1);

    cout << "\nLinked List Contenet:\n";
    MydblLinkedList.PrintList();

    cout << "\nNumber of items of the linked list = " << MydblLinkedList.Size();

    cout << "\n\nExecutive .Clear()";

    MydblLinkedList.Clear();
    cout << "\nNumber of items of the linked list = " << MydblLinkedList.Size();


    system("pause>0");
    return 0;
}   