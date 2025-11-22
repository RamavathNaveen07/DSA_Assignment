#include <iostream>
using namespace std;

class Queue {
    int s1[100], s2[100];
    int top1, top2;
    
public:
    Queue() {
        top1 = -1;
        top2 = -1;
    }

        void push1(int x) {
        top1++;
        s1[top1] = x;
    }
    int pop1() {
        int val = s1[top1];
        top1--;
        return val;
    }
    
        void push2(int x) {
        top2++;
        s2[top2] = x;
    }
    int pop2() {
        int val = s2[top2];
        top2--;
        return val;
    }

        void enqueue(int x) {
        push1(x);
        cout << "Enqueued: " << x << endl;
    }

        void dequeue() {
           if (top1 == -1 && top2 == -1) {
            cout << "Queue is empty." << endl;
            return;
        }
        
                if (top2 == -1) {
            while (top1 != -1) {
                int temp = pop1();
                push2(temp);
            }
        }
        
        int val = pop2();
        cout << "Dequeued: " << val << endl;
    }
};

int main() {
    Queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    
    q.dequeue();
    q.dequeue();
    
    return 0;
}
