#include <iostream>
using namespace std;

// 2. Write a program to input a person's age. Throw an exception if the age is
// negative and display an appropriate error message.

bool check(int age){
    if(age<=0)
        return false;
    else
        return true;
}
int main(){
    int age;
    cout<<"Enter your age: ";
    cin>>age;
    if(check(age))
    cout<<"Valid age: "<<age<<endl;
    else
    cout<<"Not a valid age!"<<endl;
}