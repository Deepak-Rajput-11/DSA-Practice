#include <iostream>
#include <unordered_set>
using namespace std;
int main()
{
    int arr1[] = {1, 2, 2, 3, 4};
    int arr2[] = {2, 3, 5, 2};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    unordered_set<int> st;

    for (int i = 0; i < n1; i++)
    {
        st.insert(arr1[i]);
    }

    for (int i = 0; i < n2; i++)
    {
        if (st.find(arr2[i]) != st.end())
        {
            cout << arr2[i] << " ";
            st.erase(arr2[i]);
        }
    }
    return 0;
}