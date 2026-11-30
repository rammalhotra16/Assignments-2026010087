#include<iostream>
using namespace std;

// 2. A slightly improved selection sort – We know that selection sort algorithm takes the minimum on every
//  pass on the array, and place it at its correct position. The idea is to take also the maximum on every pass and 
//  place it at its correct position. So in every pass, we keep track of both maximum and minimum and array becomes
//  sorted from both ends. Implement this logic.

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