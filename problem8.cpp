#include <iostream>
using namespace std;
int main() {
    int n, reversedDigit;

    cout << "Enter a number: ";
    cin >> n;

    if (n == 0) {
        cout << "0" << endl;
    } else {
        while (n > 0) {
            reversedDigit = n % 10;
            cout << reversedDigit;
            n /= 10;
        }
        cout << endl;
    }

    return 0;
}
