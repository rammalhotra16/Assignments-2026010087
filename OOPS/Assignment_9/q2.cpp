#include <iostream>
using namespace std;

// 2. Write a function template swapValues() to exchange two values.
// Demonstrate it using integers and characters.

template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 10, b = 20;
    char x = 'A', y = 'B';
    cout<<"Before swapping: "<<a<<" and "<<b<<endl;
    swapValues(a,b);
    cout<<"After swapping: "<<a<<" and "<<b<<endl;

    cout<<"Before swapping: "<<x<<" and "<<y<<endl;
    swapValues(x,y);
    cout<<"After swapping: "<<x<<" and "<<y<<endl;
    return 0;
}