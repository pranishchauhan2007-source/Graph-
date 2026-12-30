#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    int INF = 9999;

    int graph[5][5] = {
        {0,10,0,0,5},
        {10,0,1,0,2},
        {0,1,0,4,0},
        {0,0,4,0,3},
        {5,2,0,3,0}
    };

    int dist[5], visited[5] = {0};

    for(int i = 0; i < n; i++)
        dist[i] = INF;

    dist[0] = 0;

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
            if(graph[u][v] != 0 && !visited[v])
            {
                if(dist[u] + graph[u][v] < dist[v])
                    dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    cout << "Shortest distances:\n";

    for(int i = 0; i < n; i++)
        cout << "0 to " << i << " = " << dist[i] << endl;

    return 0;
}