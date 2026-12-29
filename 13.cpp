#include <iostream>
using namespace std;

int main() {
    int n;
    unsigned long long factorial = 1;

    cout << "Enter a number: ";
    cin >> n;

    if (n < 0) {
        cout << "Factorial is not defined for negative numbers.";
    }
    else if (n > 20) {
        cout << "Number is too large to calculate factorial.";
    }
    else {
        for (int i = 1; i <= n; i++) {
            factorial *= i;
        }

        cout << "Factorial = " << factorial << endl;
    }

    return 0;
}
