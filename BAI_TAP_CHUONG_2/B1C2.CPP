#include <iostream>
using namespace std;

int main() {
    double gallon, dam;

    cout << "Nhap so gallon xang: ";
    cin >> gallon;

    cout << "Nhap so dam di duoc: ";
    cin >> dam;

    cout << "So dam di duoc tren moi gallon: " << dam / gallon;

    return 0;
}