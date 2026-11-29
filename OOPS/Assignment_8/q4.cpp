#include <iostream>
using namespace std;

// 4. Write a program to access an element of an array. Throw and handle an
//    exception if the entered index is outside the valid range.

int main(){
    int arr[5] = {10,20,30,40,50};
    int n;
    cout<<"Enter index: ";
    cin>>n;
    if(n>=0 && n<=4)
    cout<<arr[n]<<endl;
    else
    cout<<"Index is out of range"<<endl;
}