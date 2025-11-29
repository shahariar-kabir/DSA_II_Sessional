#include <iostream>
using namespace std;

class DisjointSet
{
    int *parent, *rank;
    int n;

public:
    DisjointSet(int n)
    {
        this->n = n;
        parent = new int[n];
        rank = new int[n];

        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
            rank[i] = 0;
        }
    }

    int find(int x)
    {
        if (parent[x] != x)
            parent[x] = find(parent[x]); // Path compression
        return parent[x];
    }

    void unionSets(int x, int y)
    {
        int rootX = find(x);
        int rootY = find(y);

        if (rootX == rootY)
            return;

        if (rank[rootX] < rank[rootY])
        {
            parent[rootX] = rootY;
        }
        else if (rank[rootX] > rank[rootY])
        {
            parent[rootY] = rootX;
        }
        else
        {
            parent[rootY] = rootX;
            rank[rootX]++;
        }
    }

    void display()
    {
        cout << "Element : Parent\n";
        for (int i = 0; i < n; i++)
            cout << i << " : " << parent[i] << endl;
    }
};

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    DisjointSet ds(n);

    ds.unionSets(0, 1);
    ds.unionSets(1, 2);
    ds.unionSets(3, 4);

    cout << "Representative of 2: " << ds.find(2) << endl;
    cout << "Representative of 4: " << ds.find(4) << endl;

    ds.display();

    return 0;
}
