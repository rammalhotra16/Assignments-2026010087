#include <iostream>
using namespace std;

// Q2. Create a class Area with overloaded calculate() functions to calculate the
// area of a square, rectangle, and circle.

class Area{
    public:
    void calculate(double s){
        int res = s*s;
        cout<<"Area of square: "<<res<<endl;
    }
    void calculate(double l, double b){
        int res = l*b;
        cout<<"Area of Rectangle: "<<res<<endl;
    }
    void calculate(int r){
        int res = 3.14*r*r;
        cout<<"Area of Circle: "<<res<<endl;
    }
};
int main(){
    Area a;
    a.calculate(6.0);
    a.calculate(3.0,4.0);
    a.calculate(10);
}