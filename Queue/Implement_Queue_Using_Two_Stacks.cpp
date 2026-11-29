#include <iostream>
#include <stack>
using namespace std;

void enqueue(stack<int> &s1, int value)
{
    s1.push(value);
}

void dequeue(stack<int> &s1, stack<int> &s2)
{
    if (s1.empty() && s2.empty())
    {
        cout << "Queue is empty" << endl;
        return;
    }

    if (s2.empty())
    {
        while (!s1.empty())
        {
            s2.push(s1.top());
            s1.pop();
        }
    }

    cout << s2.top() << endl;
    s2.pop();
}

void peek(stack<int> &s1, stack<int> &s2)
{
    if (s1.empty() && s2.empty())
    {
        cout << "Queue is empty" << endl;
        return;
    }

    if (s2.empty())
    {
        while (!s1.empty())
        {
            s2.push(s1.top());
            s1.pop();
        }
    }

    cout << s2.top() << endl;
}

bool isEmpty(stack<int> &s1, stack<int> &s2)
{
    return s1.empty() && s2.empty();
}

int main()
{
    stack<int> s1;
    stack<int> s2;

    enqueue(s1, 10);
    enqueue(s1, 20);
    enqueue(s1, 30);

    dequeue(s1, s2);

    peek(s1, s2);

    enqueue(s1, 40);

    dequeue(s1, s2);
    dequeue(s1, s2);
    dequeue(s1, s2);

    cout << "Is Empty: " << isEmpty(s1, s2) << endl;

    dequeue(s1, s2);

    return 0;
}