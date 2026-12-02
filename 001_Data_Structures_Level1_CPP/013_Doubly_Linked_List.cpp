
#include <iostream>
using namespace std;

class Node
{
public:
    int value;
    Node* next;
    Node* previous;
};

void DeleteList(Node*& head)
{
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

    Node* node1 = new Node();
    Node* node2 = new Node();
    Node* node3 = new Node();

    node1->value = 1;
    node2->value = 2;
    node3->value = 3;

    node1->next = node2;
    node1->previous = NULL;

    node2->next = node3;
    node2->previous = node1;

    node3->next = NULL;
    node3->previous = node2;

    head = node1;

    while (head != NULL)
    {
        cout << head->value << " ";
        head = head->next;
    }

    DeleteList(node1);

    cout << "\n\n\n\n";
    return 0;
}
