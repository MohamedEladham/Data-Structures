#include <iostream>
#include "clsDblLinkedList.h"
using namespace std;

int main()
{
	cout << "\n\n";

	clsDblLinkedList<int> MyDblLinkedList;

	MyDblLinkedList.InsertAtLast(58);
	MyDblLinkedList.InsertAtLast(44);
	MyDblLinkedList.InsertAtLast(98);
	MyDblLinkedList.InsertAtLast(11);
	MyDblLinkedList.InsertAtLast(21);
	MyDblLinkedList.InsertAtLast(65);

	cout << "\nLinked List Content: \n";
	MyDblLinkedList.PrintList();

	MyDblLinkedList.UpdateItem(2, 500);

	cout << "\nAfter Updating Item(2): \n";
	MyDblLinkedList.PrintList();

	MyDblLinkedList.DeleteList();
	cout << "\n\n\n\n";
	return 0;
}
