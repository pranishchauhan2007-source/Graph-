#include <iostream>
using namespace std;

int main()
{
    int graph[5][5] = {0};

    int u, v;

    cout << "Enter two vertices: ";
    cin >> u >> v;

    graph[u][v] = 1;
    graph[v][u] = 1;

    cout << "Edge inserted successfully";

    return 0;
}