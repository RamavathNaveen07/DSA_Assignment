#include <iostream>
using namespace std;

void merge(int arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;
    
        int LeftArray[50];
    int RightArray[50];
    
        for (int i = 0; i < n1; i++) {
        LeftArray[i] = arr[left + i];
    }
    for (int j = 0; j < n2; j++) {
        RightArray[j] = arr[mid + 1 + j];
    }
    
        int i = 0; 
        int j = 0;  
        int k = left;    
    while (i < n1 && j < n2) {
        if (LeftArray[i] <= RightArray[j]) {
            arr[k] = LeftArray[i];
            i = i + 1;
        } else {
            arr[k] = RightArray[j];
            j = j + 1;
        }
        k = k + 1;
    }
    
      while (i < n1) {
        arr[k] = LeftArray[i];
        i = i + 1;
        k = k + 1;
    }
    
        while (j < n2) {
        arr[k] = RightArray[j];
        j = j + 1;
        k = k + 1;
    }
}

void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        
                mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        
        merge(arr, left, mid, right);
    }
}

int main() {
    int arr[] = {38, 27, 43, 3, 9, 82, 10};
    int n = 7;
    
    cout << "Unsorted Array: ";
    for(int i=0; i<n; i++) cout << arr[i] << " ";
    cout << endl;
    
    mergeSort(arr, 0, n - 1);
    
    cout << "Sorted Array: ";
    for(int i=0; i<n; i++) cout << arr[i] << " ";
    cout << endl;
    
    return 0;
}
