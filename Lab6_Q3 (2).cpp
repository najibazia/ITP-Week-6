#include <iostream>
using namespace std;
bool isSymmetric(int arr[], int size) {
    for (int i = 0; i < size / 2; i++) {
        if (arr[i] != arr[size - 1 - i]) {
            return false; 
        }
    }
    return true;
}

int main() {
    const int SIZE = 6;  
    int arr[SIZE];
  
    cout << "Enter " << SIZE << " integers:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> arr[i];
    }

    if (isSymmetric(arr, SIZE)) {
        cout << "The array is symmetric.\n";
    } else {
        cout << "The array is not symmetric.\n";
    }

    return 0;
}