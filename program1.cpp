#include <iostream>
using namespace std;

int fibonacci(int n) {

    if (n == 0) {
        return 0;
    }
    else if (n == 1) {
        return 1;
    }
    else {

        int term1 = fibonacci(n - 1);
        int term2 = fibonacci(n - 2);
        int result = term1 + term2;
        return result;
    }
}

int main() {
    int n;
    int i;
    
    cout << "Enter number of terms: ";
    cin >> n;
    
    cout << "Fibonacci Series: ";
    for (i = 0; i < n; i = i + 1) {
        int fibVal = fibonacci(i);
        cout << fibVal << " ";
    }
    cout << endl;
    
    return 0;
}
