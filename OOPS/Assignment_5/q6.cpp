#include <iostream>
using namespace std;

// Q6. Shopping Bill Generator
// Create a class Bill with overloaded functions named calculateBill() to calculate:
//  The bill for one item using quantity and unit price.
//  The bill for two items using their quantities and prices.
//  The bill for a bill amount after applying a discount percentage.

class Bill
{
public:
    double calculateBill(int quantity, double price)
    {
        return quantity * price;
    }
    double calculateBill(int q1, double p1, int q2, double p2)
    {
        return (q1 * p1) + (q2 * p2);
    }
    double calculateBill(double amount, int discount)
    {
        return amount - (amount * discount / 100.0);
    }
};

int main()
{
    Bill b;

    cout <<"Bill for one item: "
         <<b.calculateBill(3, 100.0) << endl;

    cout <<"Bill for two items: "
         <<b.calculateBill(2, 100.0, 3, 50.0) << endl;

    cout <<"Bill after discount: "
         <<b.calculateBill(1000.0, 10) << endl;

    return 0;
}