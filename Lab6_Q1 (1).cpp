#include <iostream>
using namespace std;

int main() {
    int numbers[10];
    int numb,count=0;
    cout<<"please enter ten numbers";
    for(int i =0;i<10;i++){
        cin>>numbers[i];
    }cout<<"\n enter the number you want to know how many times it appears in array:";
    cin>>numb;
    for(int i =0;i<10;i++){
        if(numbers[i]==numb){
            count++;
        }
    }if (count>0){
        cout<< " the number " << numb << " occured " << count  <<" times in the array "<<"\n";
        
    } else {
        cout<<"the number is not found in the array ";
    }

    return 0;
}