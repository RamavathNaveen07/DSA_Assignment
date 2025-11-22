#include <iostream>
using namespace std;

void insertElement(int arr[], int &n, int pos, int val) {
    int i;

    for (i = n; i > pos; i = i - 1) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    n = n + 1; 
    cout << "Element inserted successfully." << endl;
}


void deleteElement(int arr[], int &n, int pos) {
    int i;
    
    for (i = pos; i < n - 1; i = i + 1) {
        arr[i] = arr[i + 1];
    }
    n = n - 1; 
    cout << "Element deleted successfully." << endl;
}


void traverseArray(int arr[], int n) {
    int i;
    cout << "Array elements: ";
    for (i = 0; i < n; i = i + 1) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[100];
    int n = 0;
    int choice;
    int pos;
    int val;

    while (true) {
        cout << "\nMENU:\n1. Insert\n2. Delete\n3. Traverse\n4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter position (index) to insert: ";
            cin >> pos;
            cout << "Enter value to insert: ";
            cin >> val;
            insertElement(arr, n, pos, val);
        } 
        else if (choice == 2) {
            cout << "Enter position (index) to delete: ";
            cin >> pos;
            deleteElement(arr, n, pos);
        } 
        else if (choice == 3) {
            traverseArray(arr, n);
        } 
        else if (choice == 4) {
            cout << "Exiting..." << endl;
            break;
        }
        else {
            cout << "Invalid choice!" << endl;
        }
    }
    return 0;
}
