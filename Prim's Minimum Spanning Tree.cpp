#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    int INF = 9999;

    int graph[5][5] = {
        {0,2,0,6,0},
        {2,0,3,8,5},
        {0,3,0,0,7},
        {6,8,0,0,9},
        {0,5,7,9,0}
    };

    int selected[5] = {0};
    selected[0] = 1;

    int edges = 0, cost = 0;

    cout << "MST Edges:\n";

    while(edges < n-1)
    {
        int min = INF;
        int x = -1, y = -1;

        for(int i = 0; i < n; i++)
        {
            if(selected[i])
            {
                for(int j = 0; j < n; j++)
                {
                    if(!selected[j] &&
                       graph[i][j] != 0 &&
                       graph[i][j] < min)
                    {
                        min = graph[i][j];
                        x = i;
                        y = j;
                    }
                }
            }
        }

        if(x == -1)
            break;

        cout << x << " - " << y
             << " = " << min << endl;

        cost += min;
        selected[y] = 1;
        edges++;
    }

    cout << "Total Cost = " << cost;

    return 0;
}