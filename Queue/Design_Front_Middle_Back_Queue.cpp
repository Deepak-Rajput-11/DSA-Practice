#include <iostream>
#include <deque>
using namespace std;

class FrontMiddleBackQueue
{
private:
    deque<int> left;
    deque<int> right;

public:
    void pushFront(int val)
    {
        left.push_front(val);

        if (left.size() > right.size())
        {
            right.push_front(left.back());
            left.pop_back();
        }
    }

    void pushBack(int val)
    {
        right.push_back(val);

        if (right.size() > left.size())
        {
            left.push_back(right.front());
            right.pop_front();
        }
    }

    void pushMiddle(int val)
    {
        if (left.size() == right.size())
        {
            right.push_front(val);
        }

        else
        {
            left.push_back(val);
        }
    }

    int popFront()
    {
        if (left.empty() && right.empty())
        {
            return -1;
        }

        if (left.empty())
        {
            int val = right.front();
            right.pop_front();
            return val;
        }

        int val = left.front();
        left.pop_front();

        if (right.size() > left.size() + 1)
        {
            left.push_back(right.front());
            right.pop_front();
        }

        return val;
    }

    int popBack()
    {
        if (left.empty() && right.empty())
        {
            return -1;
        }

        if (right.empty())
        {
            int val = left.back();
            left.pop_back();
            return val;
        }

        int val = right.back();
        right.pop_back();
        if (left.size() > right.size())
        {
            right.push_front(left.back());
            left.pop_back();
        }

        return val;
    }
    int popMiddle()
    {
        if (left.empty() && right.empty())
        {
            return -1;
        }

        if (left.size() == right.size())
        {
            int val = left.back();
            left.pop_back();
            return val;
        }
        else
        {
            int val = right.front();
            right.pop_front();
            return val;
        }
    }
};

int main()
{
    FrontMiddleBackQueue q;

    q.pushFront(1);
    q.pushBack(2);
    q.pushMiddle(3);
    q.pushMiddle(4);

    cout << q.popFront() << endl;
    cout << q.popMiddle() << endl;
    cout << q.popMiddle() << endl;
    cout << q.popBack() << endl;
    cout << q.popFront() << endl;

    return 0;
}