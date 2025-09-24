#include <iostream>

int main() {
    using namespace std;
    int n;
    bool isPrime = true;
    cin >> n;

    if (n <= 1) {
        isPrime = false;
    }
    else {
        for (int i = 2; i <= n / 2; i++) {
            if (n % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime) {
        cout << "Number is prime" << endl;
    } else {
        cout << "Number is not prime" << endl;
    }

    return 0;
}