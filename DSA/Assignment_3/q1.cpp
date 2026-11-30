#include <iostream>
using namespace std;
// 1Q. Develop a menu driven program demonstrating the following operations on a Stack using array:
//    (i)push(),  (ii) pop(),  (iii) isEmpty(),  (iv) isFull(),  (v) display(), and  (vi) peek(). 
#define MAX 5

int arr[MAX];
int top = -1;
int main(){
    int num;
    do{
        cout<<"\nEnter from menu: \n1. push()\n2. pop()\n3. isEmpty()\n4. isFull()\n5. display()\n6. peek()";
        cout<<"\nEnter number: ";
        cin>>num;
        switch(num){
        case 1:
            if(top == MAX-1) cout<<"Stack Overflow\n";
            else{
                top++;
                cout<<"Push(): \n";
                int el;
                cout<<"Enter element: ";
                cin>>el;
                arr[top] = el;
            }
            break;
        case 2:
            if(top == -1) cout<<"Stack Underflow\n";
            else{
                cout<<arr[top]<<" popped from the stack\n";
                top--;
            }
            break;
        case 3:
            if(top == -1) cout<<"Stack is empty!\n";
            else cout<<"Stack is not empty\n";
            break;
        case 4:
            if(top == MAX-1) cout<<"Stack is Full\n";
            else cout<<"Stack is not full\n";
            break;
        case 5:
            if(top == -1) cout<<"Stack is empty\n";
            else{
                cout<<"Stack elements: \n";
                for(int i=top ; i>=0 ; i--) cout<<arr[i]<<" ";
            }
            break;
        case 6:
            if(top == -1) cout<<"Stack is empty";
            else cout<<"Top is: "<<arr[top];
            break;
        case 7:
            cout<<"Exiting.....\n";
            break;
        default:
            cout<<"Invalid choice\n";
        }
    }while(num != 7);
    return 0;
}