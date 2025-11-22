#include <iostream>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void bubbleSort(int arr[], int n) {
    int i, j, k;
    
    for (i = 0; i < n - 1; i = i + 1) {
        cout << "Pass " << i + 1 << ": ";
        
        for (j = 0; j < n - i - 1; j = j + 1) {
                        if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
        
                for (k = 0; k < n; k = k + 1) {
            cout << arr[k] << " ";
        }
        cout << endl;
    }
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = 7;
    
    cout << "Starting Bubble Sort..." << endl;
    bubbleSort(arr, n);
    
    return 0;
}
