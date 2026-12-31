#include <iostream>
using namespace std;

int main()
{
    int n = 4;
    int graph[4][4] = {0};

    graph[0][1] = 10;
    graph[0][2] = 20;
    graph[1][2] = 30;
    graph[2][3] = 40;

    cout << "Weighted Graph:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
            cout << graph[i][j] << " ";

        cout << endl;
    }

    return 0;
}