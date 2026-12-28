#include <iostream>
using namespace std;

int main() {
    int customers = 16500;

    double energy = customers * 0.15;
    double orange = energy * 0.58;

    cout << "Energy Drink Customers: " << energy << endl;
    cout << "Orange Flavor Customers: " << orange << endl;

    return 0;
}