#include <iostream>
#include <queue>
using namespace std;

int main()
{
    int n = 5;
    int graph[5][5] = {
        {0,1,1,0,0},
        {1,0,0,1,1},
        {1,0,0,0,1},
        {0,1,0,0,0},
        {0,1,1,0,0}
    };

    int visited[5] = {0};
    queue<int> q;

    q.push(0);
    visited[0] = 1;

    cout << "BFS: ";

    while(!q.empty())
    {
        int v = q.front();
        q.pop();

        cout << v << " ";

        for(int i = 0; i < n; i++)
        {
            if(graph[v][i] == 1 && visited[i] == 0)
            {
                q.push(i);
                visited[i] = 1;
            }
        }
    }

    return 0;
}