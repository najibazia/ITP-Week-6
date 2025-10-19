#include <iostream>
#include <cstdlib>  
#include <ctime>    
#include <iomanip>  
using namespace std;

int main() {
    const int SIZE = 6;
    double arr[SIZE];
    double sum = 0.0;

    srand(time(0));
    
    cout << fixed << setprecision(4);   
    cout << "Generated array: ";
    for (int i = 0; i < SIZE; i++) {
        arr[i] = static_cast<double>(rand()) / RAND_MAX;  
        cout << arr[i] << " ";
        sum += arr[i];
    }

    
    double average = sum / SIZE;

    
    cout << "\nSum of elements: " << sum << endl;
    cout << "Average of elements: " << average << endl;

    return 0;
}
