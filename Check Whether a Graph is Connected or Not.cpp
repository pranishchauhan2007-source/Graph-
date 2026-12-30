#include <iostream>
using namespace std;

int graph[4][4] = {
    {0,1,1,0},
    {1,0,0,1},
    {1,0,0,1},
    {0,1,1,0}
};

int visited[4] = {0};

void DFS(int v)
{
    visited[v] = 1;

    for(int i = 0; i < 4; i++)
    {
        if(graph[v][i] == 1 && visited[i] == 0)
            DFS(i);
    }
}

int main()
{
    DFS(0);

    bool connected = true;

    for(int i = 0; i < 4; i++)
    {
        if(visited[i] == 0)
            connected = false;
    }

    if(connected)
        cout << "Graph is Connected";
    else
        cout << "Graph is Not Connected";

    return 0;
}