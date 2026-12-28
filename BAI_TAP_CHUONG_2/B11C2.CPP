#include <iostream>
using namespace std;

int main() {
    double vay, baoHiem, xang, dau, lop, baoDuong;

    cout << "Nhap tien vay hang thang: ";
    cin >> vay;

    cout << "Nhap tien bao hiem: ";
    cin >> baoHiem;

    cout << "Nhap tien xang: ";
    cin >> xang;

    cout << "Nhap tien dau: ";
    cin >> dau;

    cout << "Nhap tien lop xe: ";
    cin >> lop;

    cout << "Nhap tien bao duong: ";
    cin >> baoDuong;

    double hangThang = vay + baoHiem + xang + dau + lop + baoDuong;
    double hangNam = hangThang * 12;

    cout << "Tong chi phi hang thang: " << hangThang << endl;
    cout << "Tong chi phi hang nam: " << hangNam;

    return 0;
}