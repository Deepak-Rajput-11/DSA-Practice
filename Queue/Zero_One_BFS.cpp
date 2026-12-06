#include <iostream>
#include <vector>
#include <deque>
#include <climits>
using namespace std;

vector<int> zeroOneBFS(int V, vector<vector<pair<int, int>>> &adj, int src)
{
    vector<int> dist(V, INT_MAX);
    deque<int> dq;
    dist[src] = 0;

    dq.push_front(src);

    while (!dq.empty())
    {
        int node = dq.front();
        dq.pop_front();

        for (int i = 0; i < adj[node].size(); i++)
        {
            int neighbour = adj[node][i].first;
            int weight = adj[node][i].second;

            if (dist[node] + weight < dist[neighbour])
            {
                dist[neighbour] = dist[node] + weight;

                if (weight == 0)
                {
                    dq.push_front(neighbour);
                }
                else
                {
                    dq.push_back(neighbour);
                }
            }
        }
    }

    return dist;
}

int main()
{
    vector<vector<pair<int, int>>> adj(4);

    adj[0].push_back({1, 1});
    adj[0].push_back({2, 0});
    adj[2].push_back({3, 1});
    adj[1].push_back({3, 0});

    vector<int> result = zeroOneBFS(4, adj, 0);

    for (int i = 0; i < 4; i++)
    {
        cout << result[i] << " ";
    }

    return 0;
}