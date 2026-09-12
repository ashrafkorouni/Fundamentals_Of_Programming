#pragma once

#include <iostream>

using namespace std;

template <class T>
class clsMyQueue
{
protected:
	int _Size;

public:

	class Node
	{
	public:

		T value;

		Node* next;
	};

	Node* Front = NULL;
	Node* Back = NULL;

	void push(int value)
	{
		Node* newNode = new Node();
		newNode->value = value;
		newNode->next = NULL;
		
		if (Front == NULL && Back == NULL)
		{
			Front = newNode;
			Back = newNode;
		}
		else
		{
			Back->next = newNode;
			Back = newNode;
		}
	
		_Size++;
	}

	void pop()
	{
		if (Front == NULL)
			return;

		Node* temp = Front;
		Front = Front->next;

		if (Front == NULL)
			Back = NULL;

		delete temp;
	}

	void Print()
	{
		Node* current = Front;

		while (current != NULL)
		{
			cout << current->value << " ";
			current = current->next;
		}
		cout << "\n";
		//delete current;
	}

	int Size()
	{
		return _Size;
	}

	T front()
	{
		return Front->value;
	}

	T back()
	{
		return Back->value;
	}
};

