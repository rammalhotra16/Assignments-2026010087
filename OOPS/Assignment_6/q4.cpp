#include <iostream>
using namespace std;

// 4. Create a class Number containing an integer data member. Create two objects
// and overload the following operators:
//  + to add the values.
//  - to subtract the values.
// Display the results of both operations.

class number{
    int value;
    public:
    number(int v){
        value = v;
    }
    number operator+(number n){
        number temp(0);
        temp.value = value + n.value;
        return temp;
    }
    number operator-(number n){
        number temp(0);
        temp.value = value - n.value;
        return temp;
    }
    void display(){
        cout<<"Value: "<<value<<endl;
    }
};
int main(){
    number n1(20), n2(10), n3(0), n4(0);
    n3 = n1-n2;
    n4 = n1+n2;
    cout<<"Subtraction: "<<endl;
    n3.display();
    
    cout<<"Addition: "<<endl;
    n4.display();
}