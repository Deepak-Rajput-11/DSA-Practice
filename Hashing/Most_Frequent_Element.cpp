#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{

    int arr[] = {1, 2, 2, 3, 3, 3, 4, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    unordered_map<int, int> mp;
    int maxFreq = 0;
    bool found = false;
    int match;
    for (int i = 0; i < n; i++)
    {
        mp[arr[i]]++;
    }

    for (int i = 0; i < n; i++)
    {
        if (mp[arr[i]] > maxFreq)
        {
            maxFreq = mp[arr[i]];
            found = true;
            match = arr[i];
        }
    }

    if (found)
    {
        cout << "Most frequent element are: " << match;
    }
    else
    {
        cout << "Every element have same frequency";
    }
    return 0;
}