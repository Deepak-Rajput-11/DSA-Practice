#include <iostream>
#include <queue>
using namespace std;

int gasStation(int gas[], int cost[], int n)
{
    queue<int> q;
    int totalBalance = 0;

    for (int i = 0; i < n; i++)
    {
        q.push(gas[i] - cost[i]);
        totalBalance += gas[i] - cost[i];
    }

    if (totalBalance < 0)
    {
        return -1;
    }

    for (int start = 0; start < n; start++)
    {
        queue<int> temp = q;
        int currentBalance = 0;

        for (int j = 0; j < start; j++)
        {
            temp.push(temp.front());
            temp.pop();
        }

        for (int k = 0; k < n; k++)
        {
            currentBalance += temp.front();
            temp.pop();

            if (currentBalance < 0)
            {
                break;
            }
        }

        if (currentBalance >= 0)
        {
            return start;
        }
    }
    return -1;
}

int main()
{
    int gas[] = {1, 2, 3, 4, 5};
    int cost[] = {3, 4, 5, 1, 2};

    int n = sizeof(gas) / sizeof(gas[0]);

    // gasStation Function return the index of gas station that's why we added + 1 to the answer...
    cout << "Starting station: " << gasStation(gas, cost, n) + 1;

    return 0;
}