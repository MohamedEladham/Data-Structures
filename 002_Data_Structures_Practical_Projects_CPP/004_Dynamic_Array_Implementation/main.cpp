
#include <iostream>
#include "clsDynamicArray.h"
using namespace std;

int main()
{
	cout << "\n\n";

	clsDynamicArray<int> MyDynamicArray(8);

	MyDynamicArray.SetItem(0, 1);
	MyDynamicArray.SetItem(1, 2);
	MyDynamicArray.SetItem(2, 3);
	MyDynamicArray.SetItem(3, 4);
	MyDynamicArray.SetItem(4, 5);
	MyDynamicArray.SetItem(5, 6);
	MyDynamicArray.SetItem(6, 88);
	MyDynamicArray.SetItem(7, 99);

	cout << "Is Empty  : " << MyDynamicArray.IsEmpty() << endl;
	cout << "Size Array: " << MyDynamicArray.Size() << endl;
	cout << "\n\n";

	cout << "\nOriginal Array: \n";
	MyDynamicArray.PrintList();
	cout << "\n\n";


	MyDynamicArray.InsertAtFirst(4700);
	cout << "\nArray After Insert 4700 At First: \n";
	MyDynamicArray.PrintList();
	cout << "\n\n";
	cout << "Size Array: " << MyDynamicArray.Size() << endl;

	MyDynamicArray.InsertBefore(2, 500);
	cout << "\nArray After Insert 500 Before Index 2: \n";
	MyDynamicArray.PrintList();
	cout << "\n\n";
	cout << "Size Array: " << MyDynamicArray.Size() << endl;


	MyDynamicArray.InsertAfter(2, 600);
	cout << "\nArray After Insert 600 After Index 2: \n";
	MyDynamicArray.PrintList();
	cout << "\n\n";
	cout << "Size Array: " << MyDynamicArray.Size() << endl;

	MyDynamicArray.InsertLast(800);
	cout << "\nArray After Insert 800 At Last: \n";
	MyDynamicArray.PrintList();
	cout << "\n\n";
	cout << "Size Array: " << MyDynamicArray.Size() << endl;

	/*MyDynamicArray.Resize(2);

	cout << "Size Array: " << MyDynamicArray.Size() << endl;
	cout << "Array Item After Resize : \n";
	MyDynamicArray.PrintList();
	cout << "\n\n";

	MyDynamicArray.Resize(10);

	cout << "Size Array: " << MyDynamicArray.Size() << endl;
	cout << "Array Item After Resize : \n";
	MyDynamicArray.PrintList();
	cout << "\n\n";*/

	//MyDynamicArray.DeleteList();
	cout << "\n\n\n\n";
	return 0;
}
