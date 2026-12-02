
#include <iostream>
using namespace std;

class Node
{
public:
    int value;
    Node* next;
    Node* previous;
};

bool IsEmpty(Node* head)
{
    return (head == NULL);
}

Node* Find(Node* head, int value)
{
    if (head == NULL)
        return NULL;

    Node* temp = head;

    while (temp != NULL)
    {
        if (temp->value == value)
            return temp;

        temp = temp->next;
    }

    return NULL;
}

void InsertFirst(Node*& head, int value)
{
    Node* newNode = new Node();
    newNode->value = value;

    if (IsEmpty(head))
    {
        newNode->next = NULL;
        newNode->previous = NULL;
        head = newNode;
        return;
    }

    newNode->next = head;
    head->previous = newNode;
    newNode->previous = NULL;
    head = newNode;
}

void PrintFromLeftToRight(Node* head)
{
    Node* temp = head;

    while (temp != NULL)
    {
        cout << temp->value << " ";
        temp = temp->next;
    }
}

void Delete(Node*& head)
{
    Node* temp = NULL;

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

    Node* node = Find(head, 7);

    if (node != NULL)
        cout << "\nValue Of Item = " << node->value << endl;
    else
        cout << "\nItem Is Not Found. \n";

    Delete(head);
    cout << "\n\n\n\n";
    return 0;
}
