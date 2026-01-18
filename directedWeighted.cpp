#include <iostream>
using namespace std;

int main() {
    int N = 4;   // number of vertices
    int M = 5;   // number of edges

    // Adjacency matrix (N x N), initialized with 0
    int adj[4][4] = {0};
    // Edge list: {from, to, weight}
    int edges[5][3] = {
        {0, 1, 5},
        {0, 2, 10},
        {1, 2, 3},
        {2, 3, 1},
        {3, 1, 4}
    };
    for (int i = 0; i < M; i++) {
        int u = edges[i][0];   // from
        int v = edges[i][1];   // to
        int w = edges[i][2];   // weight

        adj[u][v] = w;   // directed
    }
    // Print adjacency matrix
    cout << "Adjacency Matrix (Directed Weighted):\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
