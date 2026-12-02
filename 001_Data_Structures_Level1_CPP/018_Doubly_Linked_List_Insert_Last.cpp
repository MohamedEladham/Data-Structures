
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
	Node* NewNode = new Node();
	NewNode->Value = Value;

	if (IsEmpty(Head))
	{
		NewNode->Next = NULL;
		NewNode->Previous = NULL;
		Head = NewNode;
		return;
	}

	NewNode->Next = Head;
	Head->Previous = NewNode;
	NewNode->Previous = NULL;
	Head = NewNode;
}

void InsertLast(Node*& Head, int Value)
{
	Node* NewNode = new Node();
	NewNode->Value = Value;

	if (IsEmpty(Head))
	{
		NewNode->Next = NULL;
		NewNode->Previous = NULL;
		Head = NewNode;
		return;
	}

	Node* Current = Head;

	while (Current->Next != NULL)
	{
		Current = Current->Next;
	}

	NewNode->Next = NULL;
	NewNode->Previous = Current;
	Current->Next = NewNode;
}

void InsertAfter(Node*& Head, Node* N1, int Value)
{
	if (IsEmpty(Head))
	{
		Node* NewNode = new Node();
		NewNode->Value = Value;
		NewNode->Next = NULL;
		NewNode->Previous = NULL;
		Head = NewNode;
		return;
	}

	if (N1 == NULL) return;

	Node* Current = Head;

	while (Current != NULL && Current != N1)
	{
		Current = Current->Next;
	}

	if (Current == NULL) return;

	Node* NewNode = new Node();
	NewNode->Value = Value;

	NewNode->Next = N1->Next;
	NewNode->Previous = N1;

	if (N1->Next != NULL)
	{
		N1->Next->Previous = NewNode;
	}

	N1->Next = NewNode;
}

void InsertBefore(Node*& Head, Node* N1, int Value)
{
	if (IsEmpty(Head))
	{
		Node* NewNode = new Node();
		NewNode->Value = Value;
		NewNode->Next = NULL;
		NewNode->Previous = NULL;
		Head = NewNode;
		return;
	}

	if (N1 == NULL) return;

	if (Head == N1)
	{
		Node* NewNode = new Node();
		NewNode->Value = Value;

		NewNode->Next = N1;
		NewNode->Previous = NULL;
		N1->Previous = NewNode;
		Head = NewNode;
		return;
	}

	Node* Current = Head;

	while (Current != NULL && Current->Next != N1)
	{
		Current = Current->Next;
	}

	if (Current == NULL) return;

	Node* NewNode = new Node();
	NewNode->Value = Value;

	NewNode->Next = N1;
	NewNode->Previous = N1->Previous;

	N1->Previous = NewNode;
	Current->Next = NewNode;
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
	InsertLast(Head, 3);
	InsertLast(Head, 3);

	//Node* N1 = Find(Head, 1);
	//InsertAfter(Head, N1, 33);

	PrintFromLeftToRight(Head);

	Delete(Head);
	cout << "\n\n\n\n";
	return 0;
}
