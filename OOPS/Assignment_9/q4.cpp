#include <iostream>
using namespace std;

// 4. Create a class template ArrayOperations that stores an array of elements and
// provides functions to display the elements and find the largest element.

template <class T>
class ArrayOperations
{
    T arr[5];
public:
    ArrayOperations(T a[])
    {
        for(int i=0;i<5;i++)
        {
            arr[i]=a[i];
        }
    }
    void display()
    {
        cout<<"Array elements: ";
        for(int i=0;i<5;i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

    void largest()
    {
        T max=arr[0];

        for(int i=1;i<5;i++)
        {
            if(arr[i]>max)
            {
                max=arr[i];
            }
        }
        cout<<"Largest element = "<<max<<endl;
    }
};

int main()
{
    int a[5]={10,40,20,50,30};
    ArrayOperations<int> obj(a);
    obj.display();
    obj.largest();

    return 0;
}