#include<iostream>
using namespace std;
//Q1 
class student{
    string name;
    int rollno;
    
    public : student(){
        name = "Ramen";
        rollno = 16;
    }
    void display(){
        cout << "name: " << name << endl;
        cout << "rollno: " << rollno << endl;
    }
};

//Q2
class rectangle{
    int length;
    int breadth;

    public: rectangle(){
        length = 10;
        breadth = 5;
    }
    int area(){
        return length * breadth;
    }
    
    void display(){
        cout << "length: " << length << endl;
        cout << "breadth: " << breadth << endl;
    }
};
//Q3
class employee{
    string name;
    int id;
    int salary;

    public: employee(){
        name = "Ram";
        id = 16;
        salary = 100000;
    }

    void display(){
        cout << "name: " << name << endl;
        cout << "id: " << id << endl;
        cout << "salary: " << salary << endl;
    }
};


//Q4
class box{
    int length;
    int breadth;
    int height;

    public: box(){
        length = breadth = height = 1;
    }

    int volume(){
        return length * breadth * height;
    }

    void display(){
        cout << "length: " << length << endl;
        cout << "breadth: " << breadth << endl;
        cout << "height: " << height << endl;


}
};
//Q5 constructor overloading
class student1{
    string name = "Ramen";
    int rollno;
    
    public : student1(){
        rollno = 16;
    }

    int cgpa;

    public: student1(int r, int c){
        rollno = r;
        cgpa = c;
    }

    void display(){
        cout << "name: " << name << endl;
        cout << "rollno: " << rollno << endl;
        cout << "cgpa: " << cgpa << endl;
    }
};

//Q6
class complex{
    double real;
    double imag;

    public: complex(){
        real = 0;
        imag = 0;   
    }
    complex(double r, double i){
        real = r;
        imag = i;
    }

    void display(){
        cout << "real: " << real << endl;
        cout << "imag: " << imag << endl;
    }
};

//Q7
class demo{
    string constructor;
    string destructor;

    public: demo(){
        constructor = "Constructor called";
        cout << constructor << endl;
    }
    ~demo(){
        destructor = "Destructor called";
        cout << destructor << endl;
    }
    void display(){
        cout << "This is a demo class" << endl;
    }

};
//Q8

class Parent1
{   
   
    public:
        
    Parent1()
    {
        cout << "Inside first base class" << endl;
    }
};

class Parent2
{
    public:

    Parent2()
    {
        cout << "Inside second base class" << endl;
    }
};

class Child : public Parent1, public Parent2
{
    public:
    
    Child()
    {
        cout << "Inside child class" << endl;
    }
};

int main(){
    student s;
    s.display();
    cout << endl;

    rectangle r;
    r.display();
    cout <<"area:"<< r.area() << endl;
    cout << endl;

    employee e;
    e.display();
    cout << endl;


    box b;
    b.display();
    cout << "volume: " << b.volume() << endl;

    student1 s1;
    s1.display();
    cout << endl;
    student1 s2(16, 9);
    s2.display();
    cout << endl;

    complex c1;
    c1.display();
    cout << endl;

    complex c2(3.5, 2.5);
    c2.display();
    cout << endl;

    demo d;
    d.display();
    cout << endl;

    Child obj1;
    cout << endl;

    return 0;
}