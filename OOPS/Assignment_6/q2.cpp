#include <iostream>
using namespace std;

// 2. Create a class Number with an integer data member value. Overload the
// unary -- operator to decrease the value of the object by 1. Display the value
// before and after applying the operator.

class number{
    int value;
    public:
    number(){
        value = 5;
    }
    void operator--(){
        value--;
    }
    void display(){
        cout<<"Value: "<<value<<endl;
    }
};
int main(){
    number n;
    cout<<"Before: "<<endl;
    n.display();

    --n;

    cout<<"After: "<<endl;
    n.display();
}