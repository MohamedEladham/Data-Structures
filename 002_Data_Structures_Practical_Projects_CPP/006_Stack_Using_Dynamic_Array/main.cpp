#include <iostream>
#include "clsMyStackArr.h"
using namespace std;

int main()
{
	cout << "\n\n";

	clsMyStackArr<int> MyStack;

	MyStack.push(44);
	MyStack.push(20);
	MyStack.push(30);
	MyStack.push(40);
	MyStack.push(50);
	MyStack.push(99);

	cout << "\nStack: \n";
	MyStack.Print();
	cout << "\n\n";

	cout << "\nStack Size: " << MyStack.Size();
	cout << "\nStack Front: " << MyStack.front();
	cout << "\nStack Back: " << MyStack.back();
	cout << "\n\n";

	cout << "\nStack After Pop: \n";
	MyStack.pop();
	MyStack.Print();

	cout << "\nStack Size: " << MyStack.Size();
	cout << "\n\n";

	cout << "_____________________________________________________\n\n\n";

	cout << "\nItem (2) = " << MyStack.GetItem(2) << endl;

	cout << "\nStack After Reverse: \n";
	MyStack.Reverse();
	MyStack.Print();
	cout << endl;

	cout << "\nStack After Updating Item (2) To 600: \n";
	MyStack.UpdateItem(2, 600);
	MyStack.Print();
	cout << endl;

	cout << "\nStack After Inserting 800 After Item (2): \n";
	MyStack.InsertAfter(1, 800);
	MyStack.Print();
	cout << endl;

	cout << "\nStack After Inserting 1000 At First: \n";
	MyStack.InsertAtFront(1000);
	MyStack.Print();
	cout << endl;

	cout << "\nStack After Inserting 2000 At Back: \n";
	MyStack.InsertAtBack(2000);
	MyStack.Print();
	cout << endl;

	cout << "\nStack After Clear: \n";
	MyStack.Clear();
	MyStack.Print();
	cout << "\nStack Size: " << MyStack.Size();
	cout << "\n\n";
	cout << endl;

	cout << "\n\n\n\n";
	return 0;
}