#include <iostream>
using namespace std;

int main() {
    double giaTri, thueSuat;

    cout << "Nhap gia tri thuc cua nha: ";
    cin >> giaTri;

    cout << "Nhap thue suat tren 100 USD: ";
    cin >> thueSuat;

    double giaTriDanhGia = giaTri * 0.60;
    double giaTriChiuThue = giaTriDanhGia - 5000;

    double thueNam = giaTriChiuThue / 100 * thueSuat;
    double thueQuy = thueNam / 4;

    cout << "Gia tri danh gia: " << giaTriDanhGia << endl;
    cout << "Thue hang nam: " << thueNam << endl;
    cout << "Thue hang quy: " << thueQuy;

    return 0;
}