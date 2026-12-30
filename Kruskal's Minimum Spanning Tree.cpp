#include <iostream>
#include <algorithm>
using namespace std;

struct Edge
{
    int u, v, w;
};

int parent[10];

int find(int x)
{
    if(parent[x] == x)
        return x;

    return parent[x] = find(parent[x]);
}

int main()
{
    int n = 4, e = 5;

    Edge edges[5] = {
        {0,1,10},
        {0,2,6},
        {0,3,5},
        {1,3,15},
        {2,3,4}
    };

    for(int i = 0; i < n; i++)
        parent[i] = i;

    sort(edges, edges + e,
         [](Edge a, Edge b) {
             return a.w < b.w;
         });

    int cost = 0, count = 0;

    cout << "MST Edges:\n";

    for(int i = 0; i < e && count < n-1; i++)
    {
        int u = find(edges[i].u);
        int v = find(edges[i].v);

        if(u != v)
        {
            cout << edges[i].u << " - "
                 << edges[i].v << " = "
                 << edges[i].w << endl;

            parent[u] = v;
            cost += edges[i].w;
            count++;
        }
    }

    cout << "Total Cost = " << cost;

    return 0;
}