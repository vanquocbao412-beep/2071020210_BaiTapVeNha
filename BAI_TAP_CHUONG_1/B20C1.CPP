#include <iostream>
using namespace std;

int main() {
    double height = 6;
    double length = 100;
    double coverage = 340;

    double area = height * length;
    double totalArea = area * 2;
    double gallons = totalArea / coverage;

    cout << "Gallons of paint = " << gallons << endl;

    return 0;
}