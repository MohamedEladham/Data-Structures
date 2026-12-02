#include <queue>
#include <iostream>
using namespace std;

int main()
{
    // Queue container declaration
    queue<int> Queue;

    // pushing elements into queue
    Queue.push(10);
    Queue.push(20);
    Queue.push(30);
    Queue.push(40);

    cout << "\nCount: " << Queue.size();
    cout << "\nFront: " << Queue.front();
    cout << "\nBack: " << Queue.back() << endl;

    cout << "\nQueue = ";
    while (!Queue.empty())
    {
        cout << Queue.front() << " ";
        Queue.pop();

    }

    return 0;
}
