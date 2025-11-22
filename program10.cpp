#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Stack {
    Node* top;
    
public:
    Stack() {
        top = NULL;
    }
    
        bool isEmpty() {
        if (top == NULL) {
            return true;
        }
        return false;
    }
    
        Node* createNode(int val) {
        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = NULL;
        return newNode;
    }
    
    void push(int val) {
        Node* newNode = createNode(val);
        
        if (top == NULL) {
            top = newNode;
        } else {
            newNode->next = top;
            top = newNode;
        }
        cout << val << " pushed to stack." << endl;
    }
    
    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow." << endl;
            return;
        }
        Node* temp = top;
        top = top->next;
        
        cout << temp->data << " popped." << endl;
        delete temp;
    }
    
    void display() {
        if (isEmpty()) {
            cout << "Stack is empty." << endl;
            return;
        }
        Node* temp = top;
        cout << "Stack: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.display();
    s.pop();
    s.display();
    return 0;
}
