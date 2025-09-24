#include <iostream>

int main() {
    using namespace std;
    int num, max_val;
    bool isFirstInput = true;

    cout << "Enter integers:" << endl;

    while (true) {
        cin >> num;

        if (num == 0) {
            break;
        }

        if (isFirstInput) {
            max_val = num;
            isFirstInput = false;
        } else if (num > max_val) {
            max_val = num;
        }
    }

    if (isFirstInput) {
        cout << "No numbers were entered." << endl;
    } else {
        cout << "Max is " << max_val << endl;
    }

    return 0;
}