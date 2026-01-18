#include <iostream>
using namespace std;

int main() {
    int vertax = 5;   // number of vertices
    int edge = 7;   // number of edges
    cout << "vertax  = " << vertax << endl;
    cout << "edges  = " << edge << endl;
    // Adjacency matrix must be N x N
    int adj[5][5] = {0};// here 0 m
    // Edge list (M x 2)
    int edges[7][2] = {
        {0, 1},
        {1, 2},
        {1, 3}, 
        {2, 3},
        {1, 4},
        {3, 4},
        {4, 0}
    };
    // Build adjacency matrix
    for (int i = 0; i < edge; i++) {// 
        int u = edges[i][0];
        int v = edges[i][1];

        adj[u][v] = 1;
        adj[v][u] = 1; // undirected
    }
    // Print adjacency matrix
    cout << "\nAdjacency Matrix:\n";
    for (int i = 0; i < vertax; i++) {// 
        for (int j = 0; j < vertax ; j++) {// here j means column 
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}

