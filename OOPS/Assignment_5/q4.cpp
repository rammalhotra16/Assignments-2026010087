#include <iostream>
using namespace std;

// Q4. Create a class with overloaded result() functions to display marks in one
// subject, calculate the average of two subjects, and calculate the average of three
// subjects.

class Marks{
    public:
        void result(int a){
            cout<<"Marks of one subject: "<<a<<endl;
        }
        void result(int a, int b){
            int res = (a+b)/2;
            cout<<"Average of two subjects: "<<res<<endl;
        }
        void result(int a, int b, int c){
            int res = (a+b+c)/3;
            cout<<"Average of three subjects: "<<res<<endl;
        }
};
int main(){
    Marks m;
    m.result(57);
    m.result(67,81);
    m.result(93,55,72);
    return 0;
}