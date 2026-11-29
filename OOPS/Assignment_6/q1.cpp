#include <iostream>
using namespace std;

// 1. Create a class Counter with an integer data member count. Overload the
// unary ++ operator to increase the value of count by 1. Create an object
// and display its value before and after applying ++.

class counter{
    int count;
    public:
    counter(){
        count = 0;
    }
    void operator++(){
        count++;
    }
    void display(){
        cout<<"Count = "<<count<<endl;
    }
};
int main(){
    counter c;
    cout<<"Before increment: "<<endl;
    c.display();

    ++c;

    cout<<"After increment: "<<endl;
    c.display();
}