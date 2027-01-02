#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    int A[] = {1, 2};
    int B[] = {-2, -1};
    int C[] = {-1, 2};
    int D[] = {0, 2};

    int n = 2;
    int count = 0;
    unordered_map<int, int> mp;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            mp[A[i] + B[j]]++;
        }
    }

    for (int k = 0; k < n; k++)
    {
        for (int l = 0; l < n; l++)
        {
            int required = -(C[k] + D[l]);

            if (mp.find(required) != mp.end())
            {
                count += mp[required];
            }
        }
    }

    cout << "Total valid combinations: " << count << endl;
    return 0;
}