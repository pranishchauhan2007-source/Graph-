#include <iostream>
using namespace std;

int main()
{
    int n = 4;
    int graph[4][4] = {
        {0,1,1,0},
        {1,0,0,1},
        {1,0,0,1},
        {0,1,1,0}
    };

    cout << "Vertices: ";
    for(int i = 0; i < n; i++)
        cout << i << " ";

    cout << "\nEdges:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = i+1; j < n; j++)
        {
            if(graph[i][j] == 1)
                cout << i << " - " << j << endl;
        }
    }

    return 0;
}