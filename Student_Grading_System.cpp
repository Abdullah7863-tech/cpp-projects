#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string studentName;
    int mark1, mark2, mark3;

    cout << "Enter student name: ";
    getline(cin, studentName);

    cout << "Enter three subject marks (0 to 100): ";
    if (!(cin >> mark1 >> mark2 >> mark3) ||
        mark1 < 0 || mark1 > 100 ||
        mark2 < 0 || mark2 > 100 ||
        mark3 < 0 || mark3 > 100) {
        cout << "Please enter three whole numbers from 0 to 100.\n";
        return 1;
    }

    int total = mark1 + mark2 + mark3;
    double average = total / 3.0;
    char grade;

    if (average >= 80) {
        grade = 'A';
    } else if (average >= 70) {
        grade = 'B';
    } else if (average >= 60) {
        grade = 'C';
    } else if (average >= 50) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    cout << "\nStudent: " << studentName << '\n';
    cout << "Total: " << total << " / 300\n";
    cout << fixed << setprecision(2);
    cout << "Average: " << average << "%\n";
    cout << "Grade: " << grade << '\n';
    cout << "Result: " << (grade == 'F' ? "Fail" : "Pass") << '\n';

    return 0;
}
