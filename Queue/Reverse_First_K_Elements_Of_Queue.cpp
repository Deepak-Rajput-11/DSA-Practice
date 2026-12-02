#include <iostream>
#include <queue>
#include <stack>
using namespace std;

void reverseQueue(queue<int> &q, int k)
{
    stack<int> s;
    int count = 0;
    while (count < k && !q.empty())
    {
        s.push(q.front());
        q.pop();
        count++;
    }

    while (!s.empty())
    {
        q.push(s.top());
        s.pop();
    }

    // After this queue is 40 50 30 20 10
    // The next loop will take the first 2 element from queue and push at at end
    int remaining = q.size() - k;

    while (remaining > 0)
    {
        q.push(q.front());
        q.pop();
        remaining--;
    }
}

void display(queue<int> q)
{
    if (q.empty())
    {
        cout << "Queue is empty" << endl;
        return;
    }

    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }

    cout << endl;
}

int main()
{
    queue<int> q;
    int k = 3;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    cout << "Original Queue: ";
    display(q);

    reverseQueue(q, k);

    cout << "Reversed Queue: ";
    display(q);

    return 0;
}