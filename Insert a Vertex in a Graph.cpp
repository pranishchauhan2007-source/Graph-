#include <iostream>
using namespace std;

int main()
{
    int graph[10][10] = {0};
    int n = 3;

    cout << "Before insertion: " << n << endl;

    n++;

    cout << "After insertion: " << n << endl;

    cout << "New vertex added: " << n-1;

    return 0;
}