#include <iostream>
using namespace std;

int main()
{
    int n = 4;
    int graph[4][4] = {0};

    graph[0][1] = 1;
    graph[0][2] = 1;
    graph[1][3] = 1;

    cout << "Directed Graph:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
            cout << graph[i][j] << " ";

        cout << endl;
    }

    return 0;
}