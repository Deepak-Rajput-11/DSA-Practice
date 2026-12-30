#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{

    int arr[] = {10, 20, 10, 30, 20, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    unordered_map<int, int> mp;

    for (int i = 0; i < n; i++)
    {
        mp[arr[i]]++;
    }

    for (auto it : mp)
    {
        cout << it.first << " -> " << it.second << endl;
    }
    return 0;
}