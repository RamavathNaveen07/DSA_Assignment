#include <iostream>
using namespace std;


void addEdge(int matrix[4][4], int u, int v) {
    matrix[u][v] = 1;
    matrix[v][u] = 1; 
}

int main() {
    int V = 4;
    int adjMatrix[4][4];

    
    for(int i=0; i<V; i++) {
        for(int j=0; j<V; j++) {
            adjMatrix[i][j] = 0;
        }
    }

    
    addEdge(adjMatrix, 0, 1);
    
    
    addEdge(adjMatrix, 0, 2);
    

    addEdge(adjMatrix, 1, 2);
    
    
    addEdge(adjMatrix, 2, 3);

    cout << "Adjacency Matrix:" << endl;
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            cout << adjMatrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
