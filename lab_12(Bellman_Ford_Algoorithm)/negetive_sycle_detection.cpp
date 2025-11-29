#include <bits/stdc++.h>
using namespace std;

struct Edge
{
    int u, v, w;
};

int main()
{
    int vertex, edge;
    cin >> vertex >> edge;
    Edge graph[edge];
    for (int i = 0; i < edge; i++)
    {
        cin >> graph[i].u >> graph[i].v >> graph[i].w;
    }
    int distance[vertex];
    int source = 0;
    for (int i = 0; i < vertex; i++)
    {
        distance[i] = INT_MAX;
    }
    distance[source] = 0;

    for (int i = 0; i < vertex - 1; i++)
    {
        for (int j = 0; j < edge; j++)
        {
            int u = graph[j].u;
            int v = graph[j].v;
            int w = graph[j].w;
            if (distance[u] != INT_MAX && distance[v] > distance[u] + w)
            {
                distance[v] = distance[u] + w;
            }
        }
    }
    bool cycle = false;
    for (int i = 0; i < edge; i++)
    {
        int u = graph[i].u;
        int v = graph[i].v;
        int w = graph[i].w;
        if (distance[u] != INT_MAX && distance[v] > distance[u] + w)
        {
            cycle = true;
            break;
        }
    }

    if (cycle)
    {
        cout << "Detected";
    }
    else
    {
        cout << "Distances are: \n";
        for (int i = 0; i < vertex; i++)
        {
            cout << "Node --> " << i << "\tDistance --> " << distance[i] << endl;
        }
    }
}
