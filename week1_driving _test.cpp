#include <iostream>
using namespace std;

int main() {
    string name;
    int theoryMarks, practicalMarks;

    cout << "=== DRIVING TEST RESULT ===" << endl;
    cout << "Enter Student Name: ";
    getline(cin, name);
    cout << "Enter Theory Marks (out of 100): ";
    cin >> theoryMarks;
    cout << "Enter Practical Marks (out of 100): ";
    cin >> practicalMarks;

    int average = (theoryMarks + practicalMarks) / 2;

    cout << "\n------ RESULT ------" << endl;
    cout << "Name: " << name << endl;
    cout << "Average: " << average << endl;

    if (theoryMarks >= 50 && practicalMarks >= 50) {
        cout << "Result: PASS - License Issued" << endl;
    } else if (theoryMarks < 50 && practicalMarks < 50) {
        cout << "Result: FAIL - Retake Both Tests" << endl;
    } else if (theoryMarks < 50) {
        cout << "Result: FAIL - Retake Theory Test" << endl;
    } else {
        cout << "Result: FAIL - Retake Practical Test" << endl;
    }

    return 0;
}