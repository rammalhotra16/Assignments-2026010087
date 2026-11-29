#include <iostream>
using namespace std;

// Q3. Calculate Sum
// Create a class Calculator with overloaded functions named sum():
//  sum(int a, int b) — calculate the sum of two integers.
//  sum(int a, int b, int c) — calculate the sum of three integers.
//  sum(double a, double b) — calculate the sum of two decimal numbers.
// Demonstrate all three overloaded functions using an object of the class.

class Calculator{
    public:
        void sum(int a, int b){
            cout<<"Sum of two integers: "<<a+b<<endl;
        }
        void sum(int a, int b, int c){
            cout<<"Sum of three integers: "<<a+b+c<<endl;
        }
        void sum(double a, double b){
            cout<<"Sum of two decimal numbers: "<<a+b<<endl;
        }
};
int main(){
    Calculator c;
    c.sum(6,10);
    c.sum(4,5,12);
    c.sum(3.4,5.6);
    return 0;
}