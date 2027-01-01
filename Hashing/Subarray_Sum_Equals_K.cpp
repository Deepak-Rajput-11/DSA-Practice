// Number of Subarray

// #include <iostream>
// #include <unordered_map>
// using namespace std;

// int main()
// {
//     int arr[] = {1, 2, -1, 2, -1, 2};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     int k = 2;

//     int prefixSum = 0;
//     int count = 0;

//     unordered_map<int, int> mp;
//     mp[0] = 1;

//     for (int i = 0; i < n; i++)
//     {
//         prefixSum += arr[i];
//         int required = prefixSum - k;

//         if (mp.find(required) != mp.end())
//         {
//             count += mp[required];
//         }

//         mp[prefixSum]++;
//     }

//     cout << "Total subarrays: " << count;

//     return 0;
// }

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main()
{
    int arr[] = {1, 2, -1, 2, -1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 2;

    int prefixSum = 0;

    unordered_map<int, vector<int>> mp;
    mp[0].push_back(-1);

    for (int i = 0; i < n; i++)
    {
        prefixSum += arr[i];
        int required = prefixSum - k;

        if (mp.find(required) != mp.end())
        {
            for (int previousIndex : mp[required])
            {
                for (int j = previousIndex + 1; j <= i; j++)
                {
                    cout << arr[j] << " ";
                }
                cout << endl;
            }
        }
        mp[prefixSum].push_back(i);
    }

    return 0;
}