#include <bits/stdc++.h>
using namespace std;

int main()
{
    int vertex, edges;
    cout << "Number of vertices: ";
    cin >> vertex;
    cout << "Number of edges: ";
    cin >> edges;

    vector<vector<int>> graph(vertex, vector<int>(vertex, 0));

    cout << "Enter edges (u v):\n";
    for (int i = 0; i < edges; i++)
    {
        int u, v;
        cin >> u >> v;
        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    int root_node;
    cout << "Root Node: ";
    cin >> root_node;

    vector<int> visited(vertex, 0);
    vector<int> level(vertex, -1);

    queue<int> q;
    q.push(root_node);
    visited[root_node] = 1;
    level[root_node] = 0;

    while (!q.empty())
    {
        int current_node = q.front();
        q.pop();
        cout << current_node << ' ';

        for (int i = 0; i < vertex; i++)
        {
            if (graph[current_node][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                level[i] = level[current_node] + 1;
                q.push(i);
            }
        }
    }

    cout << "\n\nShortest distance (in edges) from root node " << root_node << ":\n";
    for (int i = 0; i < vertex; i++)
    {
        cout << "Node " << i << ": ";
        if (level[i] == -1)
            cout << "Unreachable\n";
        else
            cout << level[i] << '\n';
    }

    return 0;
}
