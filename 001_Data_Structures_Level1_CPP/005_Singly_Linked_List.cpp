#include <iostream>
using namespace std;

class Node
{
public:
    int value;
    Node* next;
};

int main()
{
    Node* head;

    Node* node1 = NULL;
    Node* node2 = NULL;
    Node* node3 = NULL;

    // allocate 3 nodes in the heap
    node1 = new Node();
    node2 = new Node();
    node3 = new Node();

    // Assign value values
    node1->value = 1;
    node2->value = 2;
    node3->value = 3;

    // Connect nodes
    node1->next = node2;
    node2->next = node3;
    node3->next = NULL;

    // print the linked list value
    head = node1;

    while (head != NULL) {
        cout << head->value << endl;
        head = head->next;
    }

    system("pause>0");
    return 0;
}
