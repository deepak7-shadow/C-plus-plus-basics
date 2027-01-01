#include <iostream>
using namespace std;

int main() {
    int n, original, reverse = 0;

    cout << "Enter a number: ";
    cin >> n;

    original = n;

    if (n < 0) {
        cout << "Negative numbers are not considered palindrome.";
    }
    else {
        while (n != 0) {
            int digit = n % 10;
            reverse = reverse * 10 + digit;
            n = n / 10;
        }

        if (original == reverse) {
            cout << original << " is a Palindrome.";
        }
        else {
            cout << original << " is not a Palindrome.";
        }
    }

    return 0;
}
