#include<iostream>
using namespace std;
class student{
    string name;
    int marks;
    friend void display(student s);

    public: student(){
        name = "Ramen";
        marks = 95;
}};
    
        void display(student s){
            cout << "name: " << s.name << endl;
            cout << "marks: " << s.marks << endl;

    }
    int  main(){
        student s;
        display(s);
        return 0;


    }
