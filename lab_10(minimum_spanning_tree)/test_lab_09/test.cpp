#include <bits/stdc++.h>
using namespace std;
int main()
{
    int cell_size;
    cout << "cell size: ";
    cin >> cell_size;
    int graph[cell_size][cell_size];

    for (int i = 0; i < cell_size; i++)
    {
        for (int j = 0; i < cell_size; i++)
        {
            graph[i][j] = 0;
        }
    }
    for (int i = 0; i < cell_size; i++)
    {
        int u, v;
        cin >> u >> v;
        graph[u][v] = -1;
    }

    int root_node;
    cout << "Root Node: ";
    cin >> root_node;

    int visited_array[cell_size];
    for (int i = 0; i < cell_size; i++)
    {
        visited_array[i] = 0;
    }

    queue<int> q;
    q.push(root_node);
    visited_array[root_node] = 1;

    while (!q.empty())
    {
        int current_node = q.front();
        q.pop();
        cout << current_node << ' ';

        for (int i = 0; i < cell_size; i++)
        {
            if (graph[current_node][i] == 1)
            {
                if (visited_array[i] == 0)
                {
                    visited_array[i] = true;
                    q.push(i);
                }
            }
        }
    }
    cout << '\n';
    return 0;
}