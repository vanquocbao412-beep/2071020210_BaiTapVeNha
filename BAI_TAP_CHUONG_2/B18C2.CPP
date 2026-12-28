#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double tienGoc, laiSuat;
    int soLan;

    cout << "Nhap tien goc: ";
    cin >> tienGoc;

    cout << "Nhap lai suat (%): ";
    cin >> laiSuat;

    cout << "Nhap so lan tinh lai: ";
    cin >> soLan;

    laiSuat = laiSuat / 100;

    double soTien = tienGoc * pow(1 + laiSuat / soLan, soLan);
    double tienLai = soTien - tienGoc;

    cout << fixed << setprecision(2);

    cout << "Tien goc: " << tienGoc << endl;
    cout << "Tien lai: " << tienLai << endl;
    cout << "Tong tien tiet kiem: " << soTien;

    return 0;
}