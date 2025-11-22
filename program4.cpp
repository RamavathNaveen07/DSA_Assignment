#include <iostream>
using namespace std;

int binarySearch(int arr[], int left, int right, int target) {
    while (left <= right) {

        int mid = left + (right - left) / 2;
        

        if (arr[mid] == target) {
            return mid;
        }

        if (arr[mid] < target) {
            left = mid + 1;
        }
        
        else {
            right = mid - 1;
        }
    }
        return -1;
}

int main() {
        int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = 10;
    int searchVal;
    
    cout << "Enter value to search: ";
    cin >> searchVal;
    
    int index = binarySearch(arr, 0, n - 1, searchVal);
    
    if (index == -1) {
        cout << "Element not found in array." << endl;
    }
    else {
        cout << "Element found at index: " << index << endl;
    }
    
    return 0;
}
