
#include <iostream>
using namespace std;

class Node
{
public:
    int value;
    Node* next;
};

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

    Node* lastNode = head;
    while (lastNode->next != NULL)
    {
        lastNode = lastNode->next;
    }

    lastNode->next = newNode;
    return;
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

void DeleteFirst(Node*& head)
{
    if (head == NULL)
        return;

    Node* temp = head;
    head = temp->next;
    delete temp;
}

void DeleteNode(Node*& head, int value)
{
    Node* current = head;
    Node* previous = head;

    if (head == NULL)
    {
        return;
    }

    if (current->value == value)
    {
        head = current->next;
        delete current;
        return;
    }

    while (current != NULL && current->value != value)
    {
        previous = current;
        current = current->next;
    }

    if (current == NULL) return;

    previous->next = current->next;
    delete current;
}

void Delete(Node* head)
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
    InsertLast(head, 5);
    InsertLast(head, 6);
    InsertLast(head, 7);

    DeleteFirst(head);
    Print(head);
    cout << endl;

    DeleteFirst(head);
    Print(head);

    Delete(head);
    cout << "\n\n\n";
    return 0;
}
