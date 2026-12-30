#include <iostream>
using namespace std;

int graph[5][5] = {
    {0,1,1,0,0},
    {1,0,0,1,0},
    {1,0,0,1,0},
    {0,1,1,0,1},
    {0,0,0,1,0}
};

int visited[5] = {0};

bool DFS(int v, int parent)
{
    visited[v] = 1;

    for(int i = 0; i < 5; i++)
    {
        if(graph[v][i] == 1)
        {
            if(!visited[i])
            {
                if(DFS(i, v))
                    return true;
            }
            else if(i != parent)
            {
                return true;
            }
        }
    }

    return false;
}

int main()
{
    if(DFS(0, -1))
        cout << "Cycle is Present";
    else
        cout << "Cycle is Not Present";

    return 0;
}