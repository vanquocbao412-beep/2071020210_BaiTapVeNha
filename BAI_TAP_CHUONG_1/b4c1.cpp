#include <iostream>
using namespace std;

int main() {
    double meal = 88.67;
    double tax = meal * 0.0675;
    double tip = (meal + tax) * 0.20;
    double total = meal + tax + tip;

    cout << "Meal Cost: " << meal << endl;
    cout << "Tax: " << tax << endl;
    cout << "Tip: " << tip << endl;
    cout << "Total Bill: " << total << endl;

    return 0;
}