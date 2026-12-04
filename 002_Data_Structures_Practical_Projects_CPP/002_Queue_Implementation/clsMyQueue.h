#pragma once
#include <iostream>
#include "clsDblLinkedList.h"
using namespace std;

template <class T>
class clsMyQueue
{
protected:
	clsDblLinkedList<T> _MyList;

public:

	void push(T Value)
	{
		_MyList.InsertAtLast(Value);
	}

	void pop()
	{
		_MyList.DeleteFirstNode();
	}

	void Print()
	{
		_MyList.PrintList();
	}

	int Size()
	{
		return _MyList.Size();
	}

	bool IsEmpty()
	{
		return _MyList.IsEmpty();
	}

	T front()
	{
		return _MyList.GetItem(0);
	}

	T back()
	{
		return _MyList.GetItem(Size() - 1);
	}

	T GetItem(int Index)
	{
		return _MyList.GetItem(Index);
	}

	void Reverse()
	{
		_MyList.Reverse();
	}

	void UpdateItem(int Index, T NewValue)
	{
		_MyList.UpdateItem(Index, NewValue);
	}

	void InsertAfter(int Index, T Value)
	{
		_MyList.InsertAfter(Index, Value);
	}

	void InsertAtFront(T Value)
	{
		_MyList.InsertAtFirst(Value);
	}

	void InsertAtBack(T Value)
	{
		_MyList.InsertAtLast(Value);
	}

	void Clear()
	{
		_MyList.Clear();
	}

	void DeleteList()
	{
		_MyList.DeleteList();
	}
};


template <class T>
class clsMyQueue2
{
	class Node
	{
	public:
		T Value;
		Node* Next;
	};

	Node* Head = NULL;

	Node* _BackValue = NULL;

protected:

	int _Size = 0;


public:

	void Push(T Value)
	{
		Node* New_Node = new Node();
		New_Node->Value = Value;
		New_Node->Next = NULL;

		if (Head == NULL)
		{
			Head = New_Node;
			_BackValue = New_Node;
			_Size++;
			return;
		}

		Node* Current = Head;

		while (Current != NULL && Current->Next != NULL)
		{
			Current = Current->Next;
		}

		Current->Next = New_Node;
		_BackValue = New_Node;
		_Size++;
	}

	void pop()
	{
		if (Head == NULL)
			return;

		Node* Temp = Head;

		Head = Head->Next;

		delete Temp;
		_Size--;

		if (Head == NULL)
			_BackValue = NULL;
	}

	int Size()
	{
		return _Size;
	}

	T front()
	{
		if (Head == NULL)
			return T();

		return Head->Value;
	}

	T back()
	{
		if (Head == NULL)
			return T();

		return _BackValue->Value;

		/*Node* Current = Head;

		while (Current != NULL && Current->Next != NULL)
		{
			Current = Current->Next;
		}

		return Current->Value;*/
	}

	void Print()
	{
		Node* Temp = Head;

		while (Temp != NULL)
		{
			cout << Temp->Value << " ";
			Temp = Temp->Next;
		}
	}

	void DeleteList()
	{
		Node* Temp = NULL;

		while (Head != NULL)
		{
			Temp = Head;
			Head = Head->Next;
			delete Temp;
			_Size--;
		}

		_BackValue = NULL;
	}
};
