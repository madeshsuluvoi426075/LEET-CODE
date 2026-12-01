#include <iostream>
using namespace std;

int fibo(int n) {
    if (n < 0) {
        return -1;
    }

    if (n == 0 || n == 1) {
        return n;
    }

    return fibo(n - 1) + fibo(n - 2);
}

int main() {
    int n;

    cout << "Enter a number to find Fibonacci: ";
    cin >> n;

    int result = fibo(n);

    if (result != -1) {
        cout << "Fibonacci of " << n << " is " << result << endl;
    }

    return 0;
}
