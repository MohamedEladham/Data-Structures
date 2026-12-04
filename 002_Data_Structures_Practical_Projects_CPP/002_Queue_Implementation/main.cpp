#include <iostream>
#include "clsMyQueue.h"
using namespace std;

int main()
{
	cout << "\n\n";

	clsMyQueue<int> MyQueue;

	MyQueue.push(44);
	MyQueue.push(20);
	MyQueue.push(30);
	MyQueue.push(40);
	MyQueue.push(50);
	MyQueue.push(99);

	cout << "\nQueue: \n";
	MyQueue.Print();
	cout << "\n\n";

	cout << "\nQueue Size: " << MyQueue.Size();
	cout << "\nQueue Front: " << MyQueue.front();
	cout << "\nQueue Back: " << MyQueue.back();
	cout << "\n\n";

	cout << "\nQueue After Pop: \n";
	MyQueue.pop();
	MyQueue.Print();

	cout << "\nQueue Size: " << MyQueue.Size();
	cout << "\n\n";

	cout << "_____________________________________________________\n\n\n";


	cout << "\nItem (2) = " << MyQueue.GetItem(2) << endl;

	cout << "\nQueue After Reverse: \n";
	MyQueue.Reverse();
	MyQueue.Print();
	cout << endl;

	cout << "\nQueue After Update Item (2) To 600: \n";
	MyQueue.UpdateItem(2, 600);
	MyQueue.Print();
	cout << endl;

	cout << "\nQueue After Inserting 800 After Item (2): \n";
	MyQueue.InsertAfter(1, 800);
	MyQueue.Print();
	cout << endl;

	cout << "\nQueue After Inserting 1000 At Front: \n";
	MyQueue.InsertAtFront(1000);
	MyQueue.Print();
	cout << endl;

	cout << "\nQueue After Inserting 2000 At Back: \n";
	MyQueue.InsertAtBack(2000);
	MyQueue.Print();
	cout << endl;

	cout << "\nQueue After Clear: \n";
	MyQueue.Clear();
	MyQueue.Print();
	cout << "\nQueue Size: " << MyQueue.Size();
	cout << "\n\n";
	cout << endl;

	MyQueue.DeleteList();
	cout << "\n\n\n\n";
	return 0;
}
