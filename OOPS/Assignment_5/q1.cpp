#include <iostream>
using namespace std;

// Q1. Create a class Print with overloaded display() functions to display an
// integer, a double value, and a string.
class print{
    public:
        void display(int a){
            cout<<"Integer: "<<a<<endl;
        }
        void display(double a){
            cout<<"Double: "<<a<<endl;
        }
        void display(string s){
            cout<<"String: "<<s<<endl;
        }
};
int main(){
    print p;
    p.display(5);
    p.display(12.5);
    p.display("Assignment");
    return 0;
}