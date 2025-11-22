#include <iostream>
using namespace std;

void insertionSort(int arr[], int n) {
    int i, key, j;
    
    for (i = 1; i < n; i = i + 1) {
        key = arr[i];        j = i - 1;
        
                        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

void printArray(int arr[], int n) {
    int i;
    for (i = 0; i < n; i = i + 1) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {12, 11, 13, 5, 6};
    int n = 5;
    
    cout << "Original Array: ";
    printArray(arr, n);
    
    insertionSort(arr, n);
    
    cout << "Sorted Array: ";
    printArray(arr, n);
    
    return 0;
}
