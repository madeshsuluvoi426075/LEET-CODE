#include<iostream>
using namespace std;

int fact(int n) {
    if (n < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
        return -1;
    }
        if (n == 1) {
            return 1;
    }
    return n * fact(n - 1);
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    int result = fact(n);
    if (result != -1) {
        cout << "Fact of " <<n<< " is " << result << endl;
    }
    return 0;
}
