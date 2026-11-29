#include <iostream>
#include <queue>
using namespace std;

void push(queue<int> &q1, queue<int> &q2, int value)
{
    q2.push(value);

    while (!q1.empty())
    {
        q2.push(q1.front());
        q1.pop();
    }

    swap(q1, q2);
}

void pop(queue<int> &q1)
{
    if (q1.empty())
    {
        cout << "Stack is empty" << endl;
    }
    else
    {
        q1.pop();
    }
}

void top(queue<int> &q1)
{
    if (q1.empty())
    {
        cout << "Stack is empty" << endl;
        return;
    }

    cout << q1.front() << endl;
}

bool isEmpty(queue<int> &q1)
{
    return q1.empty();
}

int main()
{
    queue<int> q1;
    queue<int> q2;

    push(q1, q2, 10);
    push(q1, q2, 20);
    push(q1, q2, 30);
    push(q1, q2, 40);

    top(q1);

    pop(q1);

    top(q1);

    push(q1, q2, 50);

    top(q1);

    pop(q1);
    pop(q1);
    pop(q1);
    pop(q1);

    cout << "Is Empty: " << isEmpty(q1) << endl;

    pop(q1);

    return 0;
}