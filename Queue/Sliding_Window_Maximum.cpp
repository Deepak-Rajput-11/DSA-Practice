#include <iostream>
#include <deque>
using namespace std;

void slidingWindowMaximum(int arr[], int n, int k)
{
    deque<int> dq;
    for (int i = 0; i < n; i++)
    {
        while (!dq.empty() && dq.front() <= i - k)
        {
            dq.pop_front();
        }

        while (!dq.empty() && arr[dq.back()] < arr[i])
        {
            dq.pop_back();
        }

        dq.push_back(i);

        if (i >= k - 1)
        {
            cout << arr[dq.front()] << " ";
        }
    }
}

int main()
{
    int arr[] = {1, 3, -1, -3, 5, 3, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 3;

    slidingWindowMaximum(arr, n, k);

    return 0;
}