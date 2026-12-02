#include <stack>
#include <iostream>
using namespace std;

int main()
{
    // stack container declaration
    stack<int> Stack1;
    stack<int> Stack2;

    // pushing elements into first stack
    Stack1.push(10);
    Stack1.push(20);
    Stack1.push(30);
    Stack1.push(40);

    // pushing elements into 2nd stack
    Stack2.push(50);
    Stack2.push(60);
    Stack2.push(70);
    Stack2.push(80);

    // using swap() function to swap elements of stacks
    Stack1.swap(Stack2);

    // printing the first stack
    cout << "Stack1 = ";

    while (!Stack1.empty()) {
        cout << Stack1.top() << " ";
        Stack1.pop();
    }

    // printing the second stack
    cout << endl << "Stack2 = ";
    while (!Stack2.empty()) {
        cout << Stack2.top() << " ";
        Stack2.pop();
    }

    system("pause>0");

    return 0;
}
