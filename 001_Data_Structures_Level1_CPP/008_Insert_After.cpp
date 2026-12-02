#include <iostream>
using namespace std;

class Node
{
public:
    int value;
    Node* next;
};

void InsertFirst(Node*& head, int value)
{
    Node* newNode = new Node();

    newNode->value = value;
    newNode->next = head;

    head = newNode;
}

Node* Find(Node* head, int value)
{
    while (head != NULL)
    {
        if (head->value == value)
        {
            return head;
        }

        head = head->next;
    }

    return NULL;
}

void InsertAfter(Node*& currentNode, int value)
{
    if (currentNode == NULL)
    {
        cout << "\n\n The Given Previous Node Is NULL \n\n";
        return;
    }

    Node* newNode = new Node();
    newNode->value = value;

    newNode->next = currentNode->next;
    currentNode->next = newNode;
}


void Print(Node* head)
{
    while (head != NULL)
    {
        cout << head->value << " ";
        head = head->next;
    }
}

void DeleteList(Node*& head)
{
    // Properly deallocate memory to prevent memory leaks
    Node* temp;
    while (head != NULL)
    {
        temp = head;
        head = head->next;
        delete temp;
    }
}

int main()
{
    cout << "\n\n";
    Node* head = NULL;

    InsertFirst(head, 1);
    InsertFirst(head, 2);
    InsertFirst(head, 3);
    InsertFirst(head, 4);
    InsertFirst(head, 5);
    InsertFirst(head, 6);

    Node* node = NULL;
    node = Find(head, 2);

    InsertAfter(node, 500);

    Print(head);

    DeleteList(head);

    cout << "\n\n\n\n";
    return 0;
}
