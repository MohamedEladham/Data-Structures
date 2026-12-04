#include <iostream>
#include "clsMyQueueArr.h"
using namespace std;

int main()
{
	cout << "\n\n";

	clsMyQueueArr <int> MyQueue;

	MyQueue.push(177);
	MyQueue.push(2);
	MyQueue.push(3);
	MyQueue.push(4);
	MyQueue.push(5);
	MyQueue.push(6);
	MyQueue.push(99);
	MyQueue.push(101);

	cout << "\nQueue: \n";
	MyQueue.Print();
	cout << "\n\n";

	cout << "\nQueue Front: " << MyQueue.front();
	cout << "\nQueue Back: " << MyQueue.back();
	cout << "\nQueue Size: " << MyQueue.Size();
	cout << "\n\n";

	cout << "\nQueue After Pop: \n";
	MyQueue.pop();
	MyQueue.Print();

	cout << "\nQueue Size: " << MyQueue.Size();
	cout << "\nItem (0) = " << MyQueue.GetItem(0) << endl;
	cout << "\n\n";

	cout << "_____________________________________________________\n\n\n";

	cout << "\nQueue After Reverse: \n";
	MyQueue.Reverse();
	MyQueue.Print();
	cout << "\nItem (0) = " << MyQueue.GetItem(0) << endl;
	cout << "\n";

	cout << "\nQueue After Updating Item (2) To 600: \n";
	MyQueue.UpdateItem(2, 600);
	MyQueue.Print();
	cout << endl;

	cout << "\nQueue After Inserting 800 After Item (2): \n";
	MyQueue.InsertAfter(2, 800);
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

	cout << "\n\n\n\n";
	return 0;
}