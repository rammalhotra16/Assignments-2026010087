#include <iostream>
using namespace std;

// 1. Write a function template maximum() that accepts two values and returns the
// greater value. Test it with integers and floating-point numbers.

template <class T>
T maximum(T a, T b){
    return (a>b) ? a : b;
}
int main(){
    cout<<"Maximum integer: "<<maximum(25, 9)<<endl;
    cout<<"Maximum float: "<<maximum(12.5, 8.7)<<endl;
    return 0;
}