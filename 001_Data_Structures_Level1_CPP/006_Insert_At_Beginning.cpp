#include <iostream>
using namespace std;

// Create a node
class Node
{
public:
    int value;
    Node* next;
};

void InsertAtBeginning(Node*& head, int value)
{
    // Allocate memory to a node
    Node* newNode = new Node();

    // insert the data
    newNode->value = value;
    newNode->next = head;


    // Move head to new node
    head = newNode;
}

// Print the linked list
void Print(Node* head)
{
    while (head != NULL) {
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

    InsertAtBeginning(head, 1);
    InsertAtBeginning(head, 2);
    InsertAtBeginning(head, 3);
    InsertAtBeginning(head, 4);
    InsertAtBeginning(head, 5);
    InsertAtBeginning(head, 6);
    Print(head);

    cout << "\n\n";

    InsertAtBeginning(head, 7);
    InsertAtBeginning(head, 8);
    Print(head);

    DeleteList(head);
    cout << "\n\n\n";
    return 0;
}
