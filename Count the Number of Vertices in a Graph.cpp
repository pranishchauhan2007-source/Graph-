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

    int n = 4;

    cout << "Number of vertices = " << n;

    return 0;
}