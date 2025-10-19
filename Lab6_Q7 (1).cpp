#include <iostream>
using namespace std;
int main() {
    int num;
    do {
        cout << "Enter a number (4 or more digits): ";
        cin >> num;
    } while (num < 1000);
    int temp = num;
    int digitCount = 0;
    while (temp > 0) {
        temp /= 10;
        digitCount++;
    }
    int sum = 0;
    while (num > 9) {
        sum = 0;
        int temp2 = num;
        while (temp2 > 0) {
            sum += temp2 % 10;
            temp2 /= 10;
        }
        num = sum;
    }
    cout << "Total number of digits: " << digitCount << endl;
    cout << "Digital root of number: " << num << endl;

    return 0;
}
