#include <bits/stdc++.h>
using namespace std;

// 5. Using Map- Create a map to store student roll numbers and names. Allow
// the user to insert student records, search by roll number, and display all
// records.

int main(){
    map<int,string> m;
    int n,roll;
    string name;
    cout<<"Enter number of students:";
    cin>>n;

    for(int i=0;i<n;i++){
        cout<<"Enter roll number and name:";
        cin>>roll>>name;
        m[roll]=name;
    }

    cout<<"\nAll student records:\n";
    for(auto p:m)
        cout<<p.first<<" "<<p.second<<endl;

    cout<<"Enter roll number to search:";
    cin>>roll;
    if(m.find(roll)!=m.end())
        cout<<"Student name:"<<m[roll];
    else
        cout<<"Record not found";

    return 0;
}