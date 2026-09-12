// Make Reverse Method.

#include <iostream>
#include "clsDblLinkedList.h"


int main()
{
    clsDblLinkedList<int> MydblLinkedList;

    MydblLinkedList.InsertAtBeginning(5);
    MydblLinkedList.InsertAtBeginning(4);
    MydblLinkedList.InsertAtBeginning(3);
    MydblLinkedList.InsertAtBeginning(2);
    MydblLinkedList.InsertAtBeginning(1);

    MydblLinkedList.PrintList();

    MydblLinkedList.Reverse();

    MydblLinkedList.PrintList();

    system("pause>0");
    return 0;
}