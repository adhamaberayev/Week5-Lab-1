#include <iostream>

int main() {
    using namespace std;
    int n, sum = 0;

    cout << "Enter a number: ";
    cin >> n;

    for (int i = 1; i <= n; ++i) {
        int a = i*i;
        cout << i << "*" << i << "=" << a << endl;
        sum += a;
    }

    cout << "The sum of the series is: " << sum << endl;

    return 0;
}