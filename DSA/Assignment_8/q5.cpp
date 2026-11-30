
// Q5. Implement Heap Sort in Increasing and Decreasing Order.

#include<bits/stdc++.h>
using namespace std;

// Heapify
void heapify(int arr[],int n,int i,bool maxHeap)
{
    int largest=i;
    int left=2*i+1;
    int right=2*i+2;

    if(maxHeap)
    {
        if(left<n && arr[left]>arr[largest])
            largest=left;

        if(right<n && arr[right]>arr[largest])
            largest=right;
    }
    else
    {
        if(left<n && arr[left]<arr[largest])
            largest=left;

        if(right<n && arr[right]<arr[largest])
            largest=right;
    }

    if(largest!=i)
    {
        swap(arr[i],arr[largest]);
        heapify(arr,n,largest,maxHeap);
    }
}

// Heap Sort
void heapSort(int arr[],int n,bool increasing)
{
    // Build Heap
    for(int i=n/2-1;i>=0;i--)
        heapify(arr,n,i,increasing);

    // Extract elements
    for(int i=n-1;i>0;i--)
    {
        swap(arr[0],arr[i]);
        heapify(arr,i,0,increasing);
    }
}

// Display
void display(int arr[],int n)
{
    for(int i=0;i<n;i++)
        cout<<arr[i]<<" ";

    cout<<endl;
}

int main()
{
    int n;

    cout<<"Enter number of elements:";
    cin>>n;

    int arr[n],a[n];

    cout<<"Enter elements:";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
        a[i]=arr[i];
    }

    // Increasing Order
    heapSort(arr,n,true);

    cout<<"Increasing Order: ";
    display(arr,n);

    // Decreasing Order
    heapSort(a,n,false);

    cout<<"Decreasing Order: ";
    display(a,n);

    return 0;
}