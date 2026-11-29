#include <iostream>
using namespace std;
// 5. Create a class BankAccount with:
// Private data members:  accountNo  balance
// Static data member:  totalAccounts.
class BankAccount{
    private:
        int accountNo;
        float balance;
        static int totalAccounts;
    public:
        BankAccount(int a, float b){
            accountNo = a;
            balance = b;
            totalAccounts++;
        }
    friend void display(BankAccount b);
    static void displayTotalAcc(){
        cout<<"Total Accounts: "<<totalAccounts<<endl;
    }
};
int BankAccount::totalAccounts = 0;
void display(BankAccount b){
    cout<<"Account No.: "<<b.accountNo<<endl;
    cout<<"Bank Balance: "<<b.balance<<endl;
}
int main(){
    BankAccount b1(101, 10000);
    BankAccount b2(102, 2200);
    BankAccount b3(102, 33300);

    display(b1);
    display(b2);
    display(b3);
    BankAccount::displayTotalAcc();
    return 0;
}