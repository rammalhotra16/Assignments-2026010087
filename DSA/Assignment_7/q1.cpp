#include<iostream>
using namespace std;

// 1. Write a program to implement following sorting techniques:
//   a. Selection Sort  b. Insertion Sort  c. Bubble Sort  d. Merge Sort  e. Quick Sort 

int main()
{
    int n;
    cout<<"Enter size: ";
    cin>>n;
    int a[n];

    cout<<"Enter elements: ";
    for(int i=0;i<n;i++)
        cin>>a[i];

    for(int i=0;i<n-1;i++)
    {
        int min=i;
        for(int j=i+1;j<n;j++)
        {
            if(a[j]<a[min])
                min=j;
        }
        swap(a[i],a[min]);
    }

    cout<<"Sorted array: ";
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";

    return 0;
}