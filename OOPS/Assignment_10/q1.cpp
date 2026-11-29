#include<iostream>
#include<vector>
using namespace std;

// Q1. Using a vector- Write a C++ program using vector to store five integers,
// display all elements, and calculate their sum.

int main()
{
    vector<int> v(5);
    int sum=0;
    cout<<"Enter 5 integers:"<<endl;
    for(int i=0;i<5;i++)
    {
        cin>>v[i];
    }

    cout<<"Vector elements: ";
    for(int i=0;i<5;i++)
    {
        cout<<v[i]<<" ";
        sum=sum+v[i];
    }
    cout<<"\nSum of elements: "<<sum<<endl;
    return 0;
}