#include <bits/stdc++.h>
using namespace std;

int main()
{
    int vertex, edges;
    cout << "Number of vertices: ";
    cin >> vertex;
    cout << "Number of edges: ";
    cin >> edges;

    vector<vector<int>> graph(vertex);
    vector<int> indegree(vertex, 0);

    cout << "Enter edges (u v):\n";
    for (int i = 0; i < edges; i++)
    {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
        indegree[v]++;
    }

    queue<int> q;
    for (int i = 0; i < vertex; i++)
    {
        if (indegree[i] == 0)
            q.push(i);
    }

    vector<int> order;

    while (!q.empty())
    {
        int current = q.front();
        q.pop();
        order.push_back(current);

        for (int next : graph[current])
        {
            indegree[next]--;
            if (indegree[next] == 0)
                q.push(next);
        }
    }

    cout << "\nTopological Order:\n";
    for (int node : order)
        cout << node << ' ';
    cout << '\n';

    return 0;
}
