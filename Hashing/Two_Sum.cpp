// Two pass approach

// #include <iostream>
// #include <unordered_map>
// using namespace std;
// int main()
// {
//     int arr[] = {2, 7, 11, 15};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     int target = 9;

//     bool found = false;
//     int index1, index2;

//     unordered_map<int, int> mp;
//     for (int i = 0; i < n; i++)
//     {
//         mp[arr[i]] = i;
//     }

//     for (int i = 0; i < n; i++)
//     {
//         int required = target - arr[i];

//         if (mp.find(required) != mp.end() && mp.find(required)->second != i)
//         {
//             found = true;
//             index1 = mp.find(required)->second;
//             index2 = i;
//             break;
//         }
//     }

//     if (found)
//     {
//         cout << "Indices: " << index1 << ", " << index2;
//     }
//     else
//     {
//         cout << "Pair not found";
//     }
//     return 0;
// }

// One pass approach

#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    int arr[] = {2, 7, 11, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 9;

    bool found = false;
    int index1, index2;

    unordered_map<int, int> mp;

    for (int i = 0; i < n; i++)
    {
        int required = target - arr[i];

        if (mp.find(required) != mp.end())
        {
            found = true;
            index1 = mp.find(required)->second;
            index2 = i;
            break;
        }
        else
        {
            mp[arr[i]] = i;
        }
    }

    if (found)
    {
        cout << "Indices: " << index1 << ", " << index2;
    }
    else
    {
        cout << "Pair not found";
    }
    return 0;
}