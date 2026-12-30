#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    int INF = 9999;

    int graph[5][5] = {
        {0,2,4,0,0},
        {2,0,1,7,0},
        {4,1,0,3,5},
        {0,7,3,0,1},
        {0,0,5,1,0}
    };

    int dist[5], parent[5], visited[5] = {0};

    int src, dest;

    cout << "Enter source and destination: ";
    cin >> src >> dest;

    for(int i = 0; i < n; i++)
    {
        dist[i] = INF;
        parent[i] = -1;
    }

    dist[src] = 0;

    for(int i = 0; i < n; i++)
    {
        int u = -1;

        for(int j = 0; j < n; j++)
        {
            if(!visited[j] &&
               (u == -1 || dist[j] < dist[u]))
                u = j;
        }

        if(u == -1 || dist[u] == INF)
            break;

        visited[u] = 1;

        for(int v = 0; v < n; v++)
        {
            if(graph[u][v] != 0 && !visited[v] &&
               dist[u] + graph[u][v] < dist[v])
            {
                dist[v] = dist[u] + graph[u][v];
                parent[v] = u;
            }
        }
    }

    if(dist[dest] == INF)
    {
        cout << "Path does not exist";
    }
    else
    {
        int path[5], count = 0;

        int v = dest;

        while(v != -1)
        {
            path[count++] = v;
            v = parent[v];
        }

        cout << "Shortest Path: ";

        for(int i = count-1; i >= 0; i--)
            cout << path[i] << " ";

        cout << "\nShortest Distance = " << dist[dest];
    }

    return 0;
}