#include <iostream>
using namespace std;

int main() {
    float arr[6];
    float values[5] = {3.14, 3.24, 3.34, 3.44, 3.54};

    for (int i = 0; i < 5; i++) {
        arr[i] = values[i];
    }
    arr[5] = 0.0;
    
    cout << "Before sorting: ";
    for (int i = 0; i < 6; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < 6; i++) {
        for (int j = i + 1; j < 6; j++) {
            if (arr[i] < arr[j]) {
                float temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    cout << "Sorted array in descending order: ";
    for (int i = 0; i < 6; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
