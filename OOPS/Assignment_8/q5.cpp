#include <iostream>
using namespace std;

// 5. Create a class LibraryAccount with a data member availableBooks and a
// function issueBook(). Throw an exception if the withdrawal amount exceeds
// the available balance.

class LibraryAcc{
    protected:
    int availableBooks;
    public:
    LibraryAcc(int a){
        availableBooks = a;
    }
    void issueBook(int amount){
        if(amount>availableBooks)
        cout<<"Requested books exceed available books."<<endl;
        else{
            availableBooks = availableBooks - amount;
            cout<<"Books issued successfully: "<<amount<<endl;
            cout<<"Books remaining: "<<availableBooks<<endl;
        }
    }
};
int main(){
    LibraryAcc l(10);
    l.issueBook(11);
}