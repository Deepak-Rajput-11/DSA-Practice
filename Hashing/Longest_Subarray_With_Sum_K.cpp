#include <iostream>
#include <algorithm>
#include <unordered_map>
using namespace std;

int main()
{
    int arr[] = {1, 2, -1, 2, -1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 2;

    int prefixSum = 0;
    int maxLength = 0;

    unordered_map<int, int> mp;
    mp[0] = -1;

    for (int i = 0; i < n; i++)
    {
        prefixSum += arr[i];
        int required = prefixSum - k;

        if (mp.find(required) != mp.end())
        {
            int length = i - mp[required];

            maxLength = max(maxLength, length);
        }

        if (mp.find(prefixSum) == mp.end())
        {
            mp[prefixSum] = i;
        }
    }
    cout << "Longest subarray length: " << maxLength << endl;
    return 0;
}