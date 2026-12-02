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

void InsertLast(Node*& head, int value)
{
    Node* newNode = new Node();
    newNode->value = value;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;
    return;
}

void Delete(Node*& head)
{
    Node* temp;

    while (head != NULL)
    {
        temp = head;
        head = head->next;
        delete temp;
    }
}

void Print(Node* head)
{
    while (head != NULL)
    {
        cout << head->value << " ";
        head = head->next;
    }
}

int main()
{
    cout << "\n\n";
    Node* head = NULL;

    InsertLast(head, 1);
    InsertLast(head, 2);
    InsertLast(head, 3);
    InsertLast(head, 4);

    Print(head);

    Delete(head);
    cout << "\n\n\n\n";
    return 0;
}
