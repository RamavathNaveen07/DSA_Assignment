#include <iostream>
#define MAX 100
using namespace std;

class Stack {
    int top;
    int arr[MAX];
    
public:
        Stack() {
        top = -1;
    }
    
        bool isFull() {
        if (top == MAX - 1) {
            return true;
        } else {
            return false;
        }
    }
    
        bool isEmpty() {
        if (top == -1) {
            return true;
        } else {
            return false;
        }
    }
    
        void push(int value) {
        if (isFull() == true) {
            cout << "Stack Overflow! Cannot push " << value << endl;
        } else {
            top = top + 1;
            arr[top] = value;
            cout << value << " pushed to stack." << endl;
        }
    }
    
        void pop() {
        if (isEmpty() == true) {
            cout << "Stack Underflow! Stack is empty." << endl;
        } else {
            int poppedVal = arr[top];
            top = top - 1;
            cout << poppedVal << " popped from stack." << endl;
        }
    }
    
        void peek() {
        if (isEmpty() == true) {
            cout << "Stack is Empty." << endl;
        } else {
            cout << "Top element is: " << arr[top] << endl;
        }
    }
    
        void display() {
        if (isEmpty()) {
            cout << "Stack is empty." << endl;
            return;
        }
        cout << "Stack elements: ";
        for(int i = top; i >= 0; i = i - 1) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack myStack;
    
    myStack.push(10);
    myStack.push(20);
    myStack.push(30);
    
    myStack.display();
    
    myStack.pop();
    myStack.peek();
    
    return 0;
}
