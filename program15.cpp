#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insert(Node** head, int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = *head;
    *head = newNode;
}

void deleteByKey(Node** head, int key) {
    Node* temp = *head;
    Node* prev = NULL;
    
        if (temp != NULL && temp->data == key) {
        *head = temp->next;
        delete temp;
        cout << "Deleted " << key << endl;
        return;
    }
    
        while (temp != NULL && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }
    
        if (temp == NULL) {
        cout << "Key not found" << endl;
        return;
    }
    
        prev->next = temp->next;
    delete temp;
    cout << "Deleted " << key << endl;
}

void display(Node* node) {
    while (node != NULL) {
        cout << node->data << " ";
        node = node->next;
    }
    cout << endl;
}

int main() {
    Node* head = NULL;
    insert(&head, 30);
    insert(&head, 20);
    insert(&head, 10);
    
    cout << "Before deletion: ";
    display(head);
    
    deleteByKey(&head, 20);
    
    cout << "After deletion: ";
    display(head);
    
    return 0;
}
