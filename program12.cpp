#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Queue {
    Node *front;
    Node *rear;
    
public:
    Queue() {
        front = NULL;
        rear = NULL;
    }
    
    bool isEmpty() {
        if (front == NULL) {
            return true;
        }
        return false;
    }
    
    void enqueue(int val) {
        Node* temp = new Node();
        temp->data = val;
        temp->next = NULL;
        
        if (rear == NULL) {
            front = temp;
            rear = temp;
        } else {
            rear->next = temp;
            rear = temp;
        }
        cout << val << " added to queue." << endl;
    }
    
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return;
        }
        
        Node* temp = front;
        front = front->next;
        
        if (front == NULL) {
            rear = NULL;
        }
        
        cout << temp->data << " removed." << endl;
        delete temp;
    }
    
    void display() {
        if (isEmpty()) return;
        
        Node* temp = front;
        cout << "Queue elements: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.display();
    q.dequeue();
    q.display();
    return 0;
}
