#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <string>
#include <vector>
using namespace std;

int main()
{
    string arr[] = {"eat", "tea", "tan", "ate", "nat", "bat"};
    int n = sizeof(arr) / sizeof(arr[0]);

    unordered_map<string, vector<string>> mp;

    for (int i = 0; i < n; i++)
    {
        string word = arr[i];

        sort(word.begin(), word.end());

        mp[word].push_back(arr[i]);
    }

    for (auto it : mp)
    {
        for (string word : it.second)
        {
            cout << word << " ";
        }
        cout << endl;
    }
    return 0;
}