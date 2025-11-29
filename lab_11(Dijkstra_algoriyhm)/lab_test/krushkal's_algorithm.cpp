#include<bits/stdc++.h>
using namespace std;
struct Edge {
    int src, dest, weight;
};
int findParent(int node, vector<int> &parent){
    if (parent[node] == node)
        return node;
    return parent[node] = findParent(parent[node], parent);
}

int unionSet(int u, int v, vector<int> &parent, vector<int> &rank){
    u = findParent(u, parent);
    v = findParent(v, parent);

    if(u != v){
        if(rank[u] < rank[v]){
            parent[u] = v;
        }
        else if(rank[v] < rank[u]){
            parent[v] = u;
        }
        else{
            parent[v] = u;
            rank[u]++;
        }
    }   
}

int main(){
    int V, E;
    cout << "Number of Vertices and Edges";
    cin >> V >> E;
    vector<Edge> edges(E);
    cout << "Enter edges (src dest weight):\n";
    for(int i=0; i<E; i++){
        cin >> edges[i].src >> edges[i].dest >> edges[i].weight;
    }
    sort(edges.begin(), edges.end(), [](Edge a, Edge b){
        return a.weight < b.weight;
    });
    vector<int> parent(V);
    vector<int> rank(V, 0);
    for(int i=0; i<V; i++){
        parent[i] = i;
    }
    int totalWeight = 0;
    cout << "Edges in Minimum Spanning Tree:\n";
    


}