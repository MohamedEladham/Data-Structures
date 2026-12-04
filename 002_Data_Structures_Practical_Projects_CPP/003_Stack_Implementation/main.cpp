
#include <iostream>
#include "clsMyStack.h"
using namespace std;

int main()
{
	cout << "\n\n";

	clsMyStack<int> MyStack;

	MyStack.push(10);
	MyStack.push(20);
	MyStack.push(30);
	MyStack.push(40);
	MyStack.push(50);

	cout << "\nStack: \n";
	MyStack.Print();
	cout << "\n\n";

	cout << "Stack Size  : " << MyStack.Size() << endl;
	cout << "Stack Top   : " << MyStack.Top() << endl;
	cout << "Stack Bottom: " << MyStack.Bottom() << endl;
	cout << "\n\n";

	cout << "Stack After Pop: \n";
	MyStack.pop();
	MyStack.Print();
	cout << "\n\n";

	cout << "Item (2): " << MyStack.GetItem(2) << endl;
	cout << "\n\n";

	cout << "Stack After Reverse: \n";
	MyStack.Reverse();
	MyStack.Print();
	cout << "\n\n";

	cout << "Stack After Updating Item (2) To 600: \n";
	MyStack.UpdateItem(2, 600);
	MyStack.Print();
	cout << "\n\n";

	cout << "Stack After Inserting 800 After Item (2): \n";
	MyStack.InsertAfter(2, 800);
	MyStack.Print();
	cout << "\n\n";

	cout << "Stack After Inserting 1000 At Top: \n";
	MyStack.InsertAtFront(1000);
	MyStack.Print();
	cout << "\n\n";

	cout << "Stack After Inserting 2000 At Bottom: \n";
	MyStack.InsertAtBack(2000);
	MyStack.Print();
	cout << "\n\n";

	cout << "Stack After Clear: \n";
	MyStack.Clear();
	MyStack.Print();
	cout << "\n\n";

	cout << "Stack Size  : " << MyStack.Size() << endl;


	MyStack.DeleteList();
	cout << "\n\n\n\n";
	return 0;
}
