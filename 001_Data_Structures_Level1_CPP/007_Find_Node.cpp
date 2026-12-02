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

void Print(Node* head)
{
    Node* temp = head;

    while (temp != NULL)
    {
        cout << temp->value << " ";
        temp = temp->next;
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
    Node* head = NULL;

    InsertFirst(head, 1);
    InsertFirst(head, 2);
    InsertFirst(head, 3);
    InsertFirst(head, 4);
    InsertFirst(head, 5);
    InsertFirst(head, 6);
    InsertFirst(head, 7);
    InsertFirst(head, 8);

    Print(head);

    if (Find(head, 22) != NULL)
    {
        cout << "\n Value Is Found. \n";
    }
    else
    {
        cout << "\n Value Is Not Found. \n";
    }

    DeleteList(head);

    cout << "\n\n\n\n";
    return 0;
}
