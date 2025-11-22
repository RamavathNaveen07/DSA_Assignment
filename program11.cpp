#include <iostream>
#define MAX 100
using namespace std;

class Queue {
    int front;
    int rear;
    int arr[MAX];
    
public:
    Queue() {
        front = -1;
        rear = -1;
    }
    
    bool isFull() {
        if (rear == MAX - 1) {
            return true;
        }
        return false;
    }
    
    bool isEmpty() {
        if (front == -1 || front > rear) {
            return true;
        }
        return false;
    }
    
    void enqueue(int x) {
        if (isFull()) {
            cout << "Queue is Full." << endl;
            return;
        }
        
        if (front == -1) {
            front = 0;
        }
        
        rear = rear + 1;
        arr[rear] = x;
        cout << x << " enqueued." << endl;
    }
    
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is Empty." << endl;
            return;
        }
        
        int val = arr[front];
        front = front + 1;
        cout << val << " dequeued." << endl;
    }
    
    void display() {
        if (isEmpty()) {
            return;
        }
        cout << "Queue: ";
        for (int i = front; i <= rear; i = i + 1) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.display();
    q.dequeue();
    q.display();
    return 0;
}
