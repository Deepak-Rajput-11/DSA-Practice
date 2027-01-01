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

    unordered_map<char, char> mp1;
    unordered_map<char, char> mp2;

    if (s.length() != t.length())
    {
        cout << "False" << endl;
        return 0;
    }

    for (int i = 0; i < s.length(); i++)
    {
        if (mp1.find(s[i]) != mp1.end())
        {
            if (mp1[s[i]] != t[i])
            {
                cout << "False";
                return 0;
            }
        }

        if (mp2.find(t[i]) != mp2.end())
        {
            if (mp2[t[i]] != s[i])
            {
                cout << "False";
                return 0;
            }
        }

        mp1[s[i]] = t[i];
        mp2[t[i]] = s[i];
    }

    cout << "True";

    return 0;
}