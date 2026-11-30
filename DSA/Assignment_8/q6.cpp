
// Q6. Implement Priority Queue using Heaps.

#include<bits/stdc++.h>
using namespace std;

class PriorityQueue
{
    vector<int> heap;

public:

    // Insert Element
    void insert(int x)
    {
        heap.push_back(x);

        int i=heap.size()-1;

        while(i>0)
        {
            int parent=(i-1)/2;

            if(heap[parent]<heap[i])
            {
                swap(heap[parent],heap[i]);
                i=parent;
            }
            else
                break;
        }
    }

    // Delete Highest Priority Element
    void deleteElement()
    {
        if(heap.empty())
        {
            cout<<"Priority Queue is Empty";
            return;
        }

        cout<<"Deleted Element: "<<heap[0]<<endl;

        heap[0]=heap.back();
        heap.pop_back();

        int i=0;
        int n=heap.size();

        while(true)
        {
            int largest=i;
            int left=2*i+1;
            int right=2*i+2;

            if(left<n && heap[left]>heap[largest])
                largest=left;

            if(right<n && heap[right]>heap[largest])
                largest=right;

            if(largest!=i)
            {
                swap(heap[i],heap[largest]);
                i=largest;
            }
            else
                break;
        }
    }

    // Peek
    void peek()
    {
        if(heap.empty())
            cout<<"Priority Queue is Empty";
        else
            cout<<"Highest Priority Element: "<<heap[0];
    }

    // Display
    void display()
    {
        if(heap.empty())
        {
            cout<<"Priority Queue is Empty";
            return;
        }

        cout<<"Priority Queue: ";

        for(int x:heap)
            cout<<x<<" ";

        cout<<endl;
    }
};

int main()
{
    PriorityQueue pq;
    int choice,x;

    do
    {
        cout<<"\n\n1.Insert";
        cout<<"\n2.Delete";
        cout<<"\n3.Peek";
        cout<<"\n4.Display";
        cout<<"\n5.Exit";
        cout<<"\nEnter choice:";
        cin>>choice;

        switch(choice)
        {
            case 1:
                cout<<"Enter element:";
                cin>>x;
                pq.insert(x);
                break;

            case 2:
                pq.deleteElement();
                break;

            case 3:
                pq.peek();
                break;

            case 4:
                pq.display();
                break;

            case 5:
                cout<<"Exiting...";
                break;

            default:
                cout<<"Invalid Choice";
        }

    }while(choice!=5);

    return 0;
}