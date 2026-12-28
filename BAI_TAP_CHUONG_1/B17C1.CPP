#include <iostream>
using namespace std;

int main() {
    double shares = 750;
    double price = 35.00;

    double stock = shares * price;
    double commission = stock * 0.02;
    double total = stock + commission;

    cout << "Stock Cost: " << stock << endl;
    cout << "Commission: " << commission << endl;
    cout << "Total: " << total << endl;

    return 0;
}