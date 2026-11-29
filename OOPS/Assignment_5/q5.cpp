#include <iostream>
using namespace std;

// Q5. Find the Maximum (Moderate)
// Create a class Maximum with overloaded functions named findMax():
//  findMax(int a, int b) — find the greater of two integers.
//  findMax(int a, int b, int c) — find the greatest of three integers.
//  findMax(double a, double b) — find the greater of two decimal numbers.

class Maximum{
    public:
    int findMax(int a, int b){
        if(a>b) return a;
        else return b;
    }
    int findMax(int a, int b, int c){
        if(c>findMax(a,b)) return c;
        else if(b>findMax(a,c)) return b;
        else return a;
    }
    double findMax(double a, double b){
        if(a>b) return a;
        else return b;
    }
};
int main(){
    Maximum m;
    cout<<m.findMax(7,4)<<endl;
    cout<<m.findMax(90,5,61)<<endl;
    cout<<m.findMax(12.7, 33.4)<<endl;
    return 0;
}