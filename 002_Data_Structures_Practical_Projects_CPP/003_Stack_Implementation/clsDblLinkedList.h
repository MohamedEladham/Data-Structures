
#pragma once
#include <iostream>
using namespace std;

template <class T>  class clsDblLinkedList
{
protected:
	int _Size = 0;

public:

	class Node
	{
	public:
		T Value;
		Node* Next;
		Node* Previous;
	};

	Node* Head = NULL;

	bool IsEmpty()
	{
		return Head == NULL;
	}

	void Clear()
	{
		while (_Size > 0)
		{
			DeleteFirstNode();
		}
	}

	void Reverse()
	{
		Node* Current = Head;
		Node* Temp = nullptr;

		while (Current != nullptr)
		{
			Temp = Current->Previous;

			Current->Previous = Current->Next;

			Current->Next = Temp;

			Current = Current->Previous;
		}

		if (Temp != nullptr)
		{
			Head = Temp->Previous;
		}
	}

	Node* GetNode(int Index)
	{
		if (Index > _Size - 1 || Index < 0)
			return NULL;

		Node* Current = Head;

		for (int i = 0; i < Index; i++)
		{
			Current = Current->Next;
		}

		return Current;
	}

	T GetItem(int Index)
	{
		Node* N1 = GetNode(Index);

		if (N1 == NULL)
			return T();

		return N1->Value;
	}

	void UpdateItem(int Index, T NewValue)
	{
		Node* N1 = GetNode(Index);

		if (N1 != NULL)
			N1->Value = NewValue;
	}

	void InsertAtFirst(T Value)
	{
		Node* New_Node = new Node();

		New_Node->Value = Value;
		New_Node->Next = Head;
		New_Node->Previous = NULL;
		if (Head != NULL) Head->Previous = New_Node;
		Head = New_Node;
		_Size++;
	}

	bool InsertAfter(int Index, T Value)
	{
		Node* Current = GetNode(Index);

		if (Current != NULL)
		{
			InsertAfter(Current, Value);
			return true;
		}
		else
		{
			return false;
		}
	}

	void InsertAfter(Node* Current, T Value)
	{
		if (Current == NULL) return;

		Node* New_Node = new Node();
		New_Node->Value = Value;

		New_Node->Next = Current->Next;
		New_Node->Previous = Current;
		if (Current->Next != NULL) Current->Next->Previous = New_Node;
		Current->Next = New_Node;
		_Size++;
	}

	void InsertBefore(Node* Current, T Value)
	{
		if (Current == NULL) return;

		Node* New_Node = new Node();
		New_Node->Value = Value;

		if (Head == Current)
		{
			New_Node->Next = Head;
			Head->Previous = New_Node;
			New_Node->Previous = NULL;
			Head = New_Node;
			_Size++;
			return;
		}

		New_Node->Next = Current;
		New_Node->Previous = Current->Previous;

		Current->Previous->Next = New_Node;
		Current->Previous = New_Node;
		_Size++;
	}

	void InsertAtLast(T Value)
	{
		Node* New_Node = new Node();
		New_Node->Value = Value;
		New_Node->Next = NULL;

		if (Head == NULL)
		{
			New_Node->Previous = NULL;
			Head = New_Node;
			_Size++;
			return;
		}

		Node* Current = Head;

		while (Current->Next != NULL)
		{
			Current = Current->Next;
		}

		New_Node->Previous = Current;
		Current->Next = New_Node;
		_Size++;
	}

	Node* Find(T Value)
	{
		if (Head == NULL)
			return NULL;

		Node* Current = Head;

		while (Current != NULL)
		{
			if (Current->Value == Value)
				return Current;

			Current = Current->Next;
		}

		return NULL;
	}

	int Size()
	{
		return _Size;
	}

	void PrintList()
	{
		Node* Current = Head;

		while (Current != NULL)
		{
			cout << Current->Value << " ";
			Current = Current->Next;
		}
	}

	void DeleteFirstNode()
	{
		if (Head == NULL)
			return;

		Node* Current = Head;
		Head = Head->Next;
		if (Head != NULL) Head->Previous = NULL;
		delete Current;
		_Size--;
	}

	void DeleteLastNode()
	{
		if (Head == NULL)
			return;

		if (Head->Next == NULL)
		{
			delete Head;
			Head = NULL;
			_Size--;
			return;
		}

		Node* Current = Head;

		while (Current->Next != NULL)
		{
			Current = Current->Next;
		}

		Current->Previous->Next = NULL;
		delete Current;
		_Size--;
	}

	void DeleteNode(Node*& NodeToDelete)
	{
		if (Head == NULL || NodeToDelete == NULL)
			return;

		if (Head == NodeToDelete)
			Head = Head->Next;

		if (NodeToDelete->Next != NULL)
			NodeToDelete->Next->Previous = NodeToDelete->Previous;

		if (NodeToDelete->Previous != NULL)
			NodeToDelete->Previous->Next = NodeToDelete->Next;

		delete NodeToDelete;
		NodeToDelete = NULL;
		_Size--;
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
	}
};
