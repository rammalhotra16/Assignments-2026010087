#include <iostream>
using namespace std;

// 6. Create a class Student with a data member CGPA. Create two student objects
// and overload the following relational operators:
//  == to check whether both students have the same CGPA.
//  > to check which student has the higher CGPA.

class student{
    float cgpa;
    public:
    student(float c){
        cgpa = c;
    }
    bool operator==(student s){
        return cgpa == s.cgpa;
    }
    bool operator>(student s){
        return cgpa>s.cgpa;
    }
    void display(){
        cout<<"CGPA : "<<cgpa<<endl;
    }
};
int main(){
    student s1(8.5), s2(9.5);
    cout<<"First student: "<<endl;
    s1.display();

    cout<<"Second student: "<<endl;
    s2.display();
    
    if(s1 == s2)
        cout<<"Both students have the same cgpa."<<endl;
     else
        cout << "Both students have different CGPA." << endl;

    if (s1 > s2)
        cout << "First student has higher CGPA." << endl;
    else
        cout << "Second student has higher CGPA." << endl;

    return 0;
}