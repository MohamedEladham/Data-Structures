
#include <iostream>
using namespace std;

class Node
{
public:
	int Value;
	Node* Next;
	Node* Previous;
};

bool IsEmpty(Node* Head)
{
	return (Head == NULL);
}

Node* Find(Node* Head, int Value)
{
	if (Head == NULL)
		return NULL;

	Node* Temp = Head;

	while (Temp != NULL)
	{
		if (Temp->Value == Value)
			return Temp;

		Temp = Temp->Next;
	}

	return NULL;
}

void InsertFirst(Node*& Head, int Value)
{
	Node* New_Node = new Node();
	New_Node->Value = Value;

	if (IsEmpty(Head))
	{
		New_Node->Next = NULL;
		New_Node->Previous = NULL;
		Head = New_Node;
		return;
	}

	New_Node->Next = Head;
	Head->Previous = New_Node;
	New_Node->Previous = NULL;
	Head = New_Node;
}

void InsertLast(Node*& Head, int Value)
{
	Node* New_Node = new Node();
	New_Node->Value = Value;

	if (IsEmpty(Head))
	{
		New_Node->Next = NULL;
		New_Node->Previous = NULL;
		Head = New_Node;
		return;
	}

	Node* Current = Head;

	while (Current->Next != NULL)
	{
		Current = Current->Next;
	}

	New_Node->Next = NULL;
	New_Node->Previous = Current;
	Current->Next = New_Node;
}

void InsertAfter(Node*& Head, Node* N1, int Value)
{
	if (IsEmpty(Head))
	{
		Node* New_Node = new Node();
		New_Node->Value = Value;
		New_Node->Next = NULL;
		New_Node->Previous = NULL;
		Head = New_Node;
		return;
	}

	if (N1 == NULL) return;

	Node* Current = Head;

	while (Current != NULL && Current != N1)
	{
		Current = Current->Next;
	}

	if (Current == NULL) return;

	Node* New_Node = new Node();
	New_Node->Value = Value;

	New_Node->Next = N1->Next;
	New_Node->Previous = N1;

	if (N1->Next != NULL)
	{
		N1->Next->Previous = New_Node;
	}

	N1->Next = New_Node;
}

void InsertBefore(Node*& Head, Node* N1, int Value)
{
	if (IsEmpty(Head))
	{
		Node* New_Node = new Node();
		New_Node->Value = Value;
		New_Node->Next = NULL;
		New_Node->Previous = NULL;
		Head = New_Node;
		return;
	}

	if (N1 == NULL) return;

	if (Head == N1)
	{
		Node* New_Node = new Node();
		New_Node->Value = Value;

		New_Node->Next = N1;
		New_Node->Previous = NULL;
		N1->Previous = New_Node;
		Head = New_Node;
		return;
	}

	Node* Current = Head;

	while (Current != NULL && Current->Next != N1)
	{
		Current = Current->Next;
	}

	if (Current == NULL) return;

	Node* New_Node = new Node();
	New_Node->Value = Value;

	New_Node->Next = N1;
	New_Node->Previous = Current;

	N1->Previous = New_Node;
	Current->Next = New_Node;
}

void PrintFromLeftToRight(Node* Head)
{
	Node* Temp = Head;

	while (Temp != NULL)
	{
		cout << Temp->Value << " ";
		Temp = Temp->Next;
	}
}

void DeleteLast(Node*& Head)
{
	if (Head == NULL)
		return;

	if (Head->Next == NULL)
	{
		delete Head;
		Head = NULL;
		return;
	}

	Node* Current = Head;
	Node* Previous = Head;

	while (Current->Next != NULL)
	{
		Previous = Current;
		Current = Current->Next;
	}

	Previous->Next = NULL;
	delete Current;
}

void DeleteFirst(Node*& Head)
{
	if (Head == NULL)
		return;

	Node* Temp = Head;
	Head = Head->Next;

	if (Head != NULL)
	{
		Head->Previous = NULL;
	}

	delete Temp;
}

void DeleteNode(Node*& Head, Node* N1)
{
	if (Head == NULL || N1 == NULL)
		return;

	Node* Current = Head;

	while (Current != NULL && Current != N1)
	{
		Current = Current->Next;
	}

	if (Current == NULL)
		return;

	if (N1 == Head)
	{
		DeleteFirst(Head);
		return;
	}

	N1->Previous->Next = N1->Next;

	if (N1->Next != NULL)
	{
		N1->Next->Previous = N1->Previous;
	}

	delete N1;
}

void DeleteNode2(Node*& Head, Node*& NodeToDelete)
{
	if (Head == NULL || NodeToDelete == NULL)
		return;

	Node* Current = Head;

	while (Current != NULL && Current != NodeToDelete)
	{
		Current = Current->Next;
	}

	if (Current == NULL)
		return;

	if (Head == NodeToDelete)
	{
		Head = NodeToDelete->Next;
	}

	if (NodeToDelete->Next != NULL)
	{
		NodeToDelete->Next->Previous = NodeToDelete->Previous;
	}

	if (NodeToDelete->Previous != NULL)
	{
		NodeToDelete->Previous->Next = NodeToDelete->Next;
	}

	delete NodeToDelete;
	NodeToDelete = NULL;
}

void Delete(Node*& Head)
{
	Node* Temp = NULL;

	while (Head != NULL)
	{
		Temp = Head;
		Head = Head->Next;
		delete Temp;
	}
}

int main()
{
	cout << "\n\n";
	Node* Head = NULL;

	InsertLast(Head, 1);
	InsertLast(Head, 2);
	InsertLast(Head, 3);
	InsertLast(Head, 4);
	InsertLast(Head, 5);

	DeleteLast(Head);

	PrintFromLeftToRight(Head);

	Delete(Head);
	cout << "\n\n\n\n";
	return 0;
}
