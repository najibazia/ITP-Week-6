#include <iostream>
using namespace std;

int main() {
    int passMarks[10], failMarks[10];
    int passCount = 0, failCount = 0;
    int mark;

    cout << "Enter quiz marks for students (-1 to stop):" << endl;

    for (int i = 0; i < 10; i++) {
        cout << "Enter mark for student " << i + 1 << ": ";
        cin >> mark;

        if (mark == -1) {
            break;
        }

        if (mark >= 5 && mark <= 10) {
            passMarks[passCount] = mark;
            passCount++;
        } else if (mark >= 0 && mark < 5) {
            failMarks[failCount] = mark;
            failCount++;
        } else {
            cout << "Invalid mark, please enter between 0 and 10." << endl;
            i--;
        }
    }

    cout << "\nPass students' marks: ";
    int passSum = 0;
    for (int i = 0; i < passCount; i++) {
        cout << passMarks[i] << " ";
        passSum += passMarks[i];
    }
    if (passCount > 0) {
        cout << "\nAverage of pass marks = " << (float)passSum / passCount << endl;
    } else {
        cout << "\nNo pass marks entered." << endl;
    }

    cout << "\nFail students' marks: ";
    int failSum = 0;
    for (int i = 0; i < failCount; i++) {
        cout << failMarks[i] << " ";
        failSum += failMarks[i];
    }
    if (failCount > 0) {
        cout << "\nAverage of fail marks = " << (float)failSum / failCount << endl;
    } else {
        cout << "\nNo fail marks entered." << endl;
    }
    cout << "\nTotal passed students = " << passCount << endl;
cout << "Total failed students = " << failCount << endl;

    return 0;
}

