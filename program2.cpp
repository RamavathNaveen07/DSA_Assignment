#include <iostream>
using namespace std;


long long factorial(int n) {
    if (n == 0) {
        return 1;
    }
    else if (n == 1) {
        return 1;
    }
    else {

        long long prevFact = factorial(n - 1);
        long long result = n * prevFact;
        return result;
    }
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    
    long long fact = factorial(num);
    cout << "Factorial result: " << fact << endl;
    
    return 0;
}

