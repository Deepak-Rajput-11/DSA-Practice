#include <iostream>
#include <queue>
using namespace std;

int orangesRotting(int grid[3][3])
{
    queue<pair<int, int>> q;
    int fresh = 0;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (grid[i][j] == 2)
            {
                q.push({i, j});
            }
            else if (grid[i][j] == 1)
            {
                fresh++;
            }
        }
    }

    int rowDir[] = {-1, 1, 0, 0};
    int colDir[] = {0, 0, -1, 1};

    int time = 0;

    while (!q.empty() && fresh > 0)
    {
        int size = q.size();

        for (int i = 0; i < size; i++)
        {
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for (int d = 0; d < 4; d++)
            {
                int newRow = r + rowDir[d];
                int newCol = c + colDir[d];

                if (newRow >= 0 && newRow < 3 &&
                    newCol >= 0 && newCol < 3 &&
                    grid[newRow][newCol] == 1)
                {
                    grid[newRow][newCol] = 2;
                    q.push({newRow, newCol});
                    fresh--;
                }
            }
        }
        time++;
    }

    if (fresh > 0)
    {
        return -1;
    }

    return time;
}
int main()
{
    int grid[3][3] = {
        {2, 1, 1},
        {1, 1, 0},
        {0, 1, 1}};

    cout << "Time Taken to make every oranges rotten is " << orangesRotting(grid) << " minutes.." << endl;

    return 0;
}