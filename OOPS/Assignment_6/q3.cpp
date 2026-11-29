#include <iostream>
using namespace std;

// 3. Create a class Number containing an integer data member value. Create two
// objects and overload the binary + operator to add the values stored in the two
// objects. Display the result.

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
    void display(){
        cout<<"Value: "<<value<<endl;
    }
};
int main(){
    number n1(10), n2(20), n3(0);

    n3 = n1 + n2;

    cout << "First object: ";
    n1.display();

    cout << "Second object: ";
    n2.display();

    cout << "Addition result: ";
    n3.display();

    return 0;
}