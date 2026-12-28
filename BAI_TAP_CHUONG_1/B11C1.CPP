#include <iostream>
using namespace std;

int main() {
    double gallons = 20;
    double city = 23.5;
    double highway = 28.9;

    cout << "City: " << gallons * city << " miles" << endl;
    cout << "Highway: " << gallons * highway << " miles" << endl;

    return 0;
}