#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge
{
    int u, v, w;
};

int findParent(int node, vector<int> &parent)
{
    if (parent[node] == node)
        return node;
    return parent[node] = findParent(parent[node], parent);
}

void unionSets(int u, int v, vector<int> &parent, vector<int> &rank)
{
    u = findParent(u, parent);
    v = findParent(v, parent);

    if (u != v)
    {
        if (rank[u] < rank[v])
            parent[u] = v;
        else if (rank[u] > rank[v])
            parent[v] = u;
        else
        {
            parent[v] = u;
            rank[u]++;
        }
    }
}

int main()
{
    int V, E;
    cout << "Enter number of vertices and edges: ";
    cin >> V >> E;

    vector<Edge> edges(E);
    cout << "Enter edges (u v w):\n";
    for (int i = 0; i < E; i++)
        cin >> edges[i].u >> edges[i].v >> edges[i].w;


    sort(edges.begin(), edges.end(), [](Edge a, Edge b)
         { return a.w < b.w; });

    vector<int> parent(V);
    vector<int> rank(V, 0);

    for (int i = 0; i < V; i++)
        parent[i] = i;

    int totalWeight = 0;
    cout << "\nEdges in Minimum Spanning Tree:\n";

    for (int i = 0; i < edges.size(); i++)
    {
        Edge edge = edges[i];
        if (findParent(edge.u, parent) != findParent(edge.v, parent))
        {
            cout << edge.u << " -> " << edge.v << "  (Weight: " << edge.w << ")\n";
            totalWeight += edge.w;
            unionSets(edge.u, edge.v, parent, rank);
        }
    }

    cout << "\nTotal weight of MST: " << totalWeight << endl;
    return 0;
}
