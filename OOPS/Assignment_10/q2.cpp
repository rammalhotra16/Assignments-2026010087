// Q2. Using a List- Write a program using list to insert elements at the beginning
// and end, remove an element, and display the list.

#include<iostream>
#include<list>
using namespace std;

int main()
{
    list<int> l;

    l.push_back(10);
    l.push_back(20);
    l.push_back(30);

    l.push_front(5);
    l.push_front(1);

    cout<<"List elements: ";
    for(int x:l)
    {
        cout<<x<<" ";
    }
    cout<<endl;
    l.remove(20);

    cout<<"After removing 20: ";
    for(int x:l)
    {
        cout<<x<<" ";
    }
    cout<<endl;

    return 0;
}