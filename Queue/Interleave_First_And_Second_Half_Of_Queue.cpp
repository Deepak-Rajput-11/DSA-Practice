#include <iostream>
#include <queue>
using namespace std;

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
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);

    queue<int> q2;
    int half = q.size() / 2;

    for (int i = 0; i < half; i++)
    {
        q2.push(q.front());
        q.pop();
    }

    while (!q2.empty())
    {
        q.push(q2.front());
        q2.pop();

        q.push(q.front());
        q.pop();
    }

    display(q);
    return 0;
}