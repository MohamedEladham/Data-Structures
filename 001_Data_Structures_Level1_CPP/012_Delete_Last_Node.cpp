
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

void DeleteLastNode(Node*& head)
{
    if (head == NULL)
        return;

    Node* current = head;
    Node* previous = head;

    if (current->next == NULL)
    {
        head = NULL;
        delete current;
        return;
    }

    while (current != NULL)
    {
        if (current->next == NULL)
        {
            previous->next = current->next;
            delete current;
            return;
        }

        previous = current;
        current = current->next;
    }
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
    /*InsertAtEnd(head, 2);
    InsertAtEnd(head, 3);
    InsertAtEnd(head, 4);
    InsertAtEnd(head, 5);*/

    DeleteLastNode(head);

    Print(head);

    Delete(head);
    cout << "\n\n\n";
    return 0;
}
