#include <iostream>
using namespace std;

// 3. Write a program that accepts an integer and throws different exceptions if
//    the number is negative or greater than 100. Handle both exceptions
//    separately.

int main(){
    int value;
    cout<<"Enter value: ";
    cin>>value;
    if(value<0)
    cout<<"Value cannot be negative"<<endl;
    else if(0<=value && value<=100)
    cout<<"Valid value: "<<value<<endl;
    else
    cout<<"Value cannot be greater than 100"<<endl;
    return 0;
}