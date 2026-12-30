#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{

    int arr[] = {4, 5, 1, 2, 1, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    unordered_map<int, int> mp;
    bool found = false;
    int match;
    for (int i = 0; i < n; i++)
    {
        mp[arr[i]]++;
    }

    for (int i = 0; i < n; i++)
    {
        if (mp[arr[i]] == 1)
        {
            found = true;
            match = arr[i];
            break;
        }
    }

    if (found)
    {
        cout << "Non-Repeating Element are: " << match;
    }
    else
    {
        cout << "Non-Repeating Element are not available" << endl;
    }
    return 0;
}