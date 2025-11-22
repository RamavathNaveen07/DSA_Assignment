#include <iostream>
using namespace std;

int main() {
    int numVertices = 5;
    
   
    int adj[5][5] = {
        {0, 1, 1, 0, 0}, 
        {1, 0, 0, 1, 1}, 
        {1, 0, 0, 0, 0}, 
        {0, 1, 0, 0, 0}, 
        {0, 1, 0, 0, 0}  
    };
    

    bool visited[5];
    for(int i=0; i<5; i++) {
        visited[i] = false;
    }
    

    int queue[100];
    int front = 0;
    int rear = 0;

   
    cout << "Starting BFS from node 0..." << endl;
    
    visited[0] = true;
    queue[rear] = 0; 
    rear++;

    cout << "BFS Traversal: ";
    
    
    while (front < rear) {
        
        int current = queue[front];
        front++;
        
        cout << current << " ";

        
        for (int i = 0; i < numVertices; i++) {
           
            if (adj[current][i] == 1 && visited[i] == false) {
                visited[i] = true;
                queue[rear] = i;
                rear++;
            }
        }
    }
    cout << endl;
    
    return 0;
}
