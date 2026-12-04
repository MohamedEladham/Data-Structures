#include <iostream>
#include "clsMyString.h"
using namespace std;

int main()
{
	cout << "\n\n";

	clsMyString S1;

	cout << "S1 = " << S1.Value << endl;

	S1.Value = "Mohammed";
	cout << "S1 = " << S1.Value << endl;

	S1.Value = "Mohammed2";
	cout << "S1 = " << S1.Value << endl;

	S1.Value = "Mohammed3";
	cout << "S1 = " << S1.Value << endl;
	cout << "\n\n";


	cout << "\n\nUndo: \n";

	S1.Undo();
	cout << "S1 After Undo = " << S1.Value << endl;

	S1.Undo();
	cout << "S1 After Undo = " << S1.Value << endl;

	S1.Undo();
	cout << "S1 After Undo = " << S1.Value << endl;


	cout << "\n\nRedo: \n";

	S1.Redo();
	cout << "S1 After Redo = " << S1.Value << endl;

	S1.Redo();
	cout << "S1 After Redo = " << S1.Value << endl;

	S1.Redo();
	cout << "S1 After Redo = " << S1.Value << endl;

	cout << "\n\n\n\n";
	return 0;
}