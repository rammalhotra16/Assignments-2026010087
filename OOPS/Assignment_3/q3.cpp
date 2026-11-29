#include <iostream>
using namespace std;
// 3. Create a class Employee with a private data member salary. Create two objects
// and use a friend function to compare their salaries and display the higher
// salary.
class Employee{
    private:
        int salary;
    public:
        Employee(int s){
            salary = s; 
        }
    friend void compare(Employee e1,Employee e2);
};
void compare(Employee e1, Employee e2){
    if(e1.salary>e2.salary) cout<<"Higher salary: "<<e1.salary;
    else cout<<"Higher salary: "<<e2.salary;
}
int main(){
    Employee e1(70000),e2(850000);
    compare(e1,e2);
    return 0;
}