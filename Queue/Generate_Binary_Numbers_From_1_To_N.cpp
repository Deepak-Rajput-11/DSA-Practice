#include <iostream>
#include <queue>
#include <string>
using namespace std;
int main()
{
    queue<string> q;

    int n;
    cout << "Enter N: ";
    cin >> n;

    q.push("1");

    for (int i = 0; i < n; i++)
    {
        string current = q.front();
        q.pop();
        cout << current << " ";
        q.push(current + "0");
        q.push(current + "1");
    }
    return 0;
}