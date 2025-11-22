#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* createNewNode(int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}

void insertAtBegin(Node** head, int val) {
    Node* newNode = createNewNode(val);
    newNode->next = *head;
    *head = newNode;
    cout << val << " inserted at begin." << endl;
}

void insertAtEnd(Node** head, int val) {
    Node* newNode = createNewNode(val);
        if (*head == NULL) {
        *head = newNode;
        cout << val << " inserted at end." << endl;
        return;
    }
    
        Node* last = *head;
    while (last->next != NULL) {
        last = last->next;
    }
    
    last->next = newNode;
    cout << val << " inserted at end." << endl;
}

void insertAtPos(Node* head, int pos, int val) {
    Node* newNode = createNewNode(val);
    Node* temp = head;
    
        for(int i = 0; i < pos - 1; i++) {
        if (temp != NULL) {
            temp = temp->next;
        }
    }
    
    if(temp != NULL) {
        newNode->next = temp->next;
        temp->next = newNode;
        cout << val << " inserted at position " << pos << endl;
    }
}

void displayList(Node* node) {
    cout << "List: ";
    while (node != NULL) {
        cout << node->data << " ";
        node = node->next;
    }
    cout << endl;
}

int main() {
    Node* head = NULL;
    
    insertAtEnd(&head, 10);
    insertAtBegin(&head, 5);
    insertAtEnd(&head, 20);
    insertAtPos(head, 2, 15);
    
    displayList(head);
    return 0;
}
