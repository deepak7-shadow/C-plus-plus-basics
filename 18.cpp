#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter the limit: ";
    cin >> n;

    cout << "Prime numbers are: ";

    for (int num = 2; num <= n; num++) {
        bool isPrime = true;

        for (int i = 2; i <= num / i; i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            cout << num << " ";
        }
    }

    return 0;
}
