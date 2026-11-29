#include<iostream>
using namespace std;

class number{
    int a;
    int b;
    int sum;
    friend void display(number n);

    public: number(){
        cout << "Enter first number: ";
        cin >> a;
        cout<< "Enter second number: ";
        cin >> b;
        sum = a + b; 
    }

    void display(number n){
        cout << "a: " << n.a << endl;
        cout << "b: " << n.b << endl;
        cout << "sum: " << n.sum << endl;
    }

};
int main(){
    number n;
    n.display(n);
    return 0;
}