#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

int main()
{
    string s, t;

    cout << "Enter first string: ";
    cin >> s;

    cout << "Enter second string: ";
    cin >> t;

    if (s.length() != t.length())
    {
        cout << "False" << endl;
        return 0;
    }

    unordered_map<char, int> mp;

    for (int i = 0; i < s.length(); i++)
    {
        mp[s[i]]++;
    }

    for (int i = 0; i < t.length(); i++)
    {
        mp[t[i]]--;
    }

    for (int i = 0; i < t.length(); i++)
    {
        if (mp[t[i]] < 0)
        {
            cout << "False";
            return 0;
        }
    }

    cout << "True";

    return 0;
}