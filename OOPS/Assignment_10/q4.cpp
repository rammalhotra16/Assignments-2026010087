#include<iostream>
#include<stack>
#include<queue>
using namespace std;

// Q4. Using stack and Queue- Write a program to demonstrate the operations
// push(), pop(), and top() using stack, and push(), pop(), and front() using queue.

int main()
{
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    cout<<"Stack top element: "<<s.top()<<endl;
    s.pop();
    cout<<"Stack top after pop: "<<s.top()<<endl;
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    cout<<"Queue front element: "<<q.front()<<endl;
    q.pop();
    cout<<"Queue front after pop: "<<q.front()<<endl;

    return 0;
}