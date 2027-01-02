#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    int arr[] = {4, 2, 2, 6, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 6;

    int prefixXOR = 0;
    int count = 0;

    unordered_map<int, int> mp;
    mp[0] = 1;

    for (int i = 0; i < n; i++)
    {
        prefixXOR = prefixXOR ^ arr[i];
        int required = prefixXOR ^ k;

        if (mp.find(required) != mp.end())
        {
            count += mp[required];
        }
        mp[prefixXOR]++;
    }

    cout << "Total subarrays with XOR K: " << count << endl;
    return 0;
}