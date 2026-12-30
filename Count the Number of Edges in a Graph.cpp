#include <iostream>
using namespace std;

int main()
{
    int graph[4][4] = {
        {0,1,1,0},
        {1,0,0,1},
        {1,0,0,1},
        {0,1,1,0}
    };

    int n = 4, count = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = i+1; j < n; j++)
        {
            if(graph[i][j] == 1)
                count++;
        }
    }

    cout << "Number of edges = " << count;

    return 0;
}