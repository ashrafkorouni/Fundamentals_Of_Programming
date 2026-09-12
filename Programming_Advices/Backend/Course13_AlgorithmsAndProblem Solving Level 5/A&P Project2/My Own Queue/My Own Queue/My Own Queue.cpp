// My Own Queue.

#include <iostream>
#include "clsMyQueue.h"

int main()
{
    clsMyQueue<int> MyQueue;

    MyQueue.push(10);
    MyQueue.push(20);
    MyQueue.push(30);
    MyQueue.push(40);
    MyQueue.push(50);

    cout << "\nQueue:\n";
    MyQueue.Print();

    cout << "\nQueue Size: " << MyQueue.Size();
    cout << "\nQueue Front: " << MyQueue.front();
    cout << "\nQueue Back: " << MyQueue.back();

    MyQueue.pop();
    MyQueue.pop();
    MyQueue.pop();

    cout << "\n\nQueue After pop(): \n";
    MyQueue.Print();

    system("pause>0");
    return 0;
}