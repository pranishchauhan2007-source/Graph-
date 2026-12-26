#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, e;
    cout << "Enter vertices and edges: ";
    cin >> n >> e;

    vector<int> adj[10];

    for(int i = 0; i < e; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    cout << "Adjacency List:\n";

    for(int i = 0; i < n; i++)
    {
        cout << i << " -> ";

        for(int j : adj[i])
        {
            cout << j << " ";
        }

        cout << endl;
    }

    return 0;
}