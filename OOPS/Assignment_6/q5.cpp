#include <iostream>
using namespace std;

// 5. Create a class Complex with two data members real and imaginary. Overload
// the + operator to add two complex number objects and display the resulting
// complex number.

class complex{
    int real;
    int imaginary;

    public:
    complex(int r, int i){
        real = r;
        imaginary = i;
    }
    complex operator+(complex c){
        complex temp(0,0);
        temp.real = real + c.real;
        temp.imaginary = imaginary + c.imaginary;
        return temp;
    }
    void display(){
        cout<<real<<" + "<<imaginary<<"i"<<endl;
    }
};
int main(){
    complex c1(3,4), c2(12,3), c3(0,0);
    c3 = c1+c2;

    cout << "First Complex Number: ";
    c1.display();

    cout << "Second Complex Number: ";
    c2.display();

    cout << "Sum of Complex Numbers: ";
    c3.display();

    return 0;
}