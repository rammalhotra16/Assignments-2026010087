#include <iostream>
using namespace std;

// 6. Create a class Student that accepts marks in five subjects. Throw exceptions
// if any mark is outside the range 0–100. Handle invalid input and display the
// average only when all marks are valid.

class student{
    public:
    int marks[5];
    void input(){
        cout<<"Enter marks: ";
        for(int i=0 ; i<5 ; i++){
            cin>>marks[i];
        }
    }
    void avg(){
        int sum = 0;
        for(int i=0 ; i<5 ; i++){
            if(marks[i]<0 || marks[i]>100){
                cout<<"Invalid marks at "<<i<<endl;
                sum = -1;
                break;
            }
            sum+=marks[i];
        }
        if(sum != -1){
            cout<<"Average marks : "<<sum/5<<endl;
        }
        else 
        cout<<"Cannot calculte average marks!"<<endl;
    }
};
int main(){
    student s;
    s.input();
    s.avg();
}