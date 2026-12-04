#include <iostream>
#include <queue>
using namespace std;

void floodFill(int image[3][3], int sr, int sc, int newColor)
{
    int originalColor = image[sr][sc];

    if (originalColor == newColor)
    {
        return;
    }

    queue<pair<int, int>> q;

    image[sr][sc] = newColor;
    q.push({sr, sc});

    while (!q.empty())
    {
        int r = q.front().first;
        int c = q.front().second;
        q.pop();

        int rowDir[] = {1, -1, 0, 0};
        int colDir[] = {0, 0, 1, -1};

        for (int d = 0; d < 4; d++)
        {
            int newRow = r + rowDir[d];
            int newCol = c + colDir[d];

            if (newRow >= 0 && newRow < 3 && newCol >= 0 && newCol < 3 && image[newRow][newCol] == originalColor)
            {
                image[newRow][newCol] = newColor;
                q.push({newRow, newCol});
            }
        }
    }
}

int main()
{
    int image[3][3] = {
        {1, 1, 1},
        {1, 1, 0},
        {1, 0, 1}};

    int sr = 1;
    int sc = 1;
    int newColor = 2;

    floodFill(image, sr, sc, newColor);

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << image[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}