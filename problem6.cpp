#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;
    double credit, grade;
    double totalCredits, totalPoints;
    for (int i = 1; i <= n; i++) {
        cin >> credit >> grade;
        totalCredits += credit;
        totalPoints += grade * credit;
    }
    double gpa = totalPoints / totalCredits;
    cout << "Your total GPA is " << gpa << endl;
    return 0;


}

