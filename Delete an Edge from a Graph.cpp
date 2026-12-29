#include <iostream>
using namespace std;

int main()
{
    int graph[5][5] = {0};

    graph[0][1] = 1;
    graph[1][0] = 1;

    int u, v;

    cout << "Enter edge to delete: ";
    cin >> u >> v;

    graph[u][v] = 0;
    graph[v][u] = 0;

    cout << "Edge deleted successfully";

    return 0;
}