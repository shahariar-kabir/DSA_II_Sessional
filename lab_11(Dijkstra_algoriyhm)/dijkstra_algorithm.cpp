#include <bits/stdc++.h>
using namespace std;

int main()
{
    int vertex, edge;
    cin >> vertex >> edge;

    // Graph adjacency list: graph[u] → list of (v, weight)
    vector<vector<pair<int, int>>> graph(vertex);

    for (int i = 0; i < edge; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u].push_back({v, w});
        graph[v].push_back({u, w});
    }

    // Dijkstra requirements:
    // 1. Distance array
    // 2. Priority queue (min-heap)
    // 3. Visited set (optional but increases efficiency)

    int source = 0;
    vector<int> distance(vertex, INT_MAX);
    distance[source] = 0;

    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>>
        pq;

    pq.push({0, source});

    while (!pq.empty())
    {
        int dist_u = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        // If this distance is outdated, skip
        if (dist_u > distance[u])
            continue;

        // Relaxation
        for (auto &edge : graph[u])
        {
            int v = edge.first;
            int w = edge.second;

            if (distance[v] > distance[u] + w)
            {
                distance[v] = distance[u] + w;
                pq.push({distance[v], v});
            }
        }
    }

    cout << "Distance From Source Node 0:\n";
    for (int i = 0; i < vertex; i++)
    {
        cout << "Node " << i << " : " << distance[i] << endl;
    }

    return 0;
}
