// #include <iostream>
// using namespace std;

// int main()
// {
//     int arr[10] = {1, 0, 2, 0, 3, 0, 0, 12, 36, 58};

//     for (int i = 0; i < 10; i++)
//     {
//         cout << arr[i] << " ";
//     }

//     cout << endl;
//     for (int i = 0; i < 10; i++)
//     {
//         for (int j = 0; j < 9 - i; j++)
//         {
//             if (arr[j] == 0)
//             {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }

//     for (int i = 0; i < 10; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }

// Better Approach

#include <iostream>
using namespace std;

int MoveZero(int arr[], int n)
{
    int j = 0;
    for (int i = 0; i < n; i++)
    {

        if (arr[i] != 0)
        {
            swap(arr[i], arr[j]);
            j++;
        }
    }
}

int main()
{

    int arr[] = {1, 0, 2, 0, 3, 0, 0, 12, 36, 58};
    int n = sizeof(arr) / sizeof(arr[0]);

    MoveZero(arr, n);

    for (auto x : arr)
    {
        cout << x << " ";
    }

    return 0;
}