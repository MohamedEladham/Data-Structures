#include <queue>
#include <iostream>
using namespace std;

int main()
{
    // queue container declaration
    queue<int> Queue1;
    queue<int> Queue2;

    // pushing elements into first queue
    Queue1.push(10);
    Queue1.push(20);
    Queue1.push(30);
    Queue1.push(40);

    // pushing elements into 2nd queue
    Queue2.push(50);
    Queue2.push(60);
    Queue2.push(70);
    Queue2.push(80);

    // using swap() function to swap elements of queues
    Queue1.swap(Queue2);

    // printing the first queue
    cout << "Queue1 = ";
    while (!Queue1.empty()) {
        cout << Queue1.front() << " ";
        Queue1.pop();
    }

    // printing the second queue
    cout << endl << "Queue2 = ";
    while (!Queue2.empty()) {
        cout << Queue2.front() << " ";
        Queue2.pop();
    }

    system("pause>0");

    return 0;
}
