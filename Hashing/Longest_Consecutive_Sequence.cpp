#include <iostream>
#include <algorithm>
#include <unordered_set>
using namespace std;
int main()
{

    int arr[] = {100, 4, 200, 1, 3, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    unordered_set<int> st;

    for (int i = 0; i < n; i++)
    {
        st.insert(arr[i]);
    }

    int maxLength = 0;

    for (int i = 0; i < n; i++)
    {
        int previous = arr[i] - 1;

        if (st.find(previous) == st.end())
        {
            int count = 1;
            int current = arr[i];

            while (st.find(current + 1) != st.end())
            {
                count++;
                current++;
            }

            maxLength = max(maxLength, count);
        }
    }

    cout << "Longest consecutive sequence length: " << maxLength;

    return 0;
}