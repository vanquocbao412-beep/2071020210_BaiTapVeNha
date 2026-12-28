#include <iostream>
using namespace std;

int main() {
    int soBanh;

    cout << "Nhap so luong banh da an: ";
    cin >> soBanh;

    double calories = soBanh * 100;

    cout << "Tong luong calories da tieu thu: " << calories;

    return 0;
}