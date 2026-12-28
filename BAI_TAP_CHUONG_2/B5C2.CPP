#include <iostream>
using namespace std;

int main() {
    int nam, nu;

    cout << "Nhap so hoc sinh nam: ";
    cin >> nam;

    cout << "Nhap so hoc sinh nu: ";
    cin >> nu;

    int tong = nam + nu;

    double tiLeNam = (double)nam / tong * 100;
    double tiLeNu = (double)nu / tong * 100;

    cout << "Ti le nam: " << tiLeNam << "%" << endl;
    cout << "Ti le nu: " << tiLeNu << "%";

    return 0;
}