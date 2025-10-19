#include <iostream>
using namespace std;

int main() {
    int arr1[5], arr2[5];

    cout << "Enter marks for first 5 students:" << endl;
    for (int i = 0; i < 5; i++) {
        cin >> arr1[i];
    }

    cout << "Enter marks for next 5 students:" << endl;
    for (int i = 0; i < 5; i++) {
        cin >> arr2[i];
    }

    cout << "\nCommon marks in both arrays: ";
    bool found = false;

    for (int i = 0; i < 5; i++) {
        bool alreadyPrinted = false;

        for (int k = 0; k < i; k++) {
            if (arr1[i] == arr1[k]) {
                alreadyPrinted = true;
                break;
            }
        }

        if (alreadyPrinted) continue;

        for (int j = 0; j < 5; j++) {
            if (arr1[i] == arr2[j]) {
                cout << arr1[i] << " ";
                found = true;
                break; 
            }
        }
    }

    if (!found) {
        cout << "No common marks found.";
    }

    cout << endl;
    return 0;
}
