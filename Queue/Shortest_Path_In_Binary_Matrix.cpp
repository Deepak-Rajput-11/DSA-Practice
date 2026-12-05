#include <iostream>
#include <queue>
using namespace std;

int shortestPath(int grid[3][3])
{
    if (grid[0][0] == 1 || grid[2][2] == 1)
    {
        return -1;
    }

    queue<pair<pair<int, int>, int>> q;
    q.push({{0, 0}, 1});

    grid[0][0] = 1;

    while (!q.empty())
    {
        int r = q.front().first.first;
        int c = q.front().first.second;
        int distance = q.front().second;

        q.pop();

        if (r == 2 && c == 2)
        {
            return distance;
        }

        int rowDir[] = {-1, 1, 0, 0, -1, -1, 1, 1};
        int colDir[] = {0, 0, -1, 1, -1, 1, -1, 1};

        for (int d = 0; d < 8; d++)
        {
            int newRow = r + rowDir[d];
            int newCol = c + colDir[d];

            if (newRow >= 0 && newRow < 3 &&
                newCol >= 0 && newCol < 3 &&
                grid[newRow][newCol] == 0)
            {
                grid[newRow][newCol] = 1;
                q.push({{newRow, newCol}, distance + 1});
            }
        }
    }
    return -1;
}

int main()
{
    int grid[3][3] = {
        {0, 0, 0},
        {1, 1, 0},
        {1, 1, 0}};

    cout << "Shortest Path: " << shortestPath(grid);

    return 0;
}