#include <iostream>
using namespace std;

// 1. Write a C++ program to divide two numbers. If the denominator is zero,
// throw an exception and handle it using try and catch.

int main()
{
    int a, b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;

    try
    {
        if (b == 0)
        {
            throw b;
        }
        cout<<"Division = " << (float)a / b<<endl;
    }
    catch(int x)
    {
        cout<<"Error: Division by zero is not allowed."<<endl;
    }
    return 0;
}