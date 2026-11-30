#include <iostream>
using namespace std;
// 2Q. Given a string, reverse it using STACK. For example “DataStructure” should be output as “erutcurtSataD.” 
#define MAX 100
char stackArr[MAX];
int top = -1;
void push(char ch){
    if(top == MAX-1){
        cout<<"Stack Overflow";
    }
    else{
        top++;
        stackArr[top] = ch;
    }
}
char pop(){
    if(top == -1){
        cout<<"Stack Underflow";
    }
    else{
        char ch = stackArr[top];
        top--;
        return ch;
    }
}
int main(){
    string str;
    cout<<"Enter a string: ";
    cin>>str;

    for(int i=0 ; i<str.length() ; i++){
        push(str[i]);
    }
    cout<<"Reversed String: ";
    while(top != -1){
        cout<<pop();
    }
    return 0;
}