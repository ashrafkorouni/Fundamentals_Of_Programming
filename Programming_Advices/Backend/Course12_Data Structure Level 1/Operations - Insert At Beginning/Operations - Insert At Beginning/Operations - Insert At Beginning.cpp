// Operations - Insert At Beginning.

#include <iostream>
using namespace std;


// Creat a node
class Node
{
public:

    int value;
    Node* next;
};


void InsertAtBeginning(Node*& head, int value)
{
    // Allocate memory to a node    
    Node* new_node = new Node();

    // Insert the data
    new_node->value = value;
    new_node->next = head;

    // Move head to new node
    head = new_node;
}

void PrintList(Node* head)
{
    while (head != NULL)
    {
        cout << head->value << " ";

        head = head->next;
    }
}

int main() {

    Node* head = NULL;

    InsertAtBeginning(head, 1);
    InsertAtBeginning(head, 2);
    InsertAtBeginning(head, 3);
    InsertAtBeginning(head, 4);
    InsertAtBeginning(head, 5);

    PrintList(head);

    
    system("pause>0");
    return 0;
}