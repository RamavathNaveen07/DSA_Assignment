#include <iostream>
using namespace std;

void setNode(char tree[], int index, char val) {
    tree[index] = val;
}

void printChildren(char tree[], int index, char name) {
    int leftIndex = 2 * index + 1;
    int rightIndex = 2 * index + 2;
    
    cout << "Node " << name << ": ";
    
    if (tree[leftIndex] != '\0')
        cout << "Left Child -> " << tree[leftIndex] << ", ";
    else
        cout << "No Left Child, ";
        
    if (tree[rightIndex] != '\0')
        cout << "Right Child -> " << tree[rightIndex];
    else
        cout << "No Right Child";
        
    cout << endl;
}

int main() {
        char tree[10];
    for(int i=0; i<10; i++) {
        tree[i] = '\0';
    }
    
            setNode(tree, 0, 'A');
    
    
 setNode(tree, 1, 'B');  
  setNode(tree, 2, 'C');    
  setNode(tree, 3, 'D'); 
  setNode(tree, 4, 'E'); 
    printChildren(tree, 0, 'A');
    printChildren(tree, 1, 'B');    
    return 0;
}
