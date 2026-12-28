#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double tienVay, laiSuatNam;
    int soLanThanhToan;

    cout << "Nhap so tien vay: ";
    cin >> tienVay;

    cout << "Nhap lai suat hang nam (%): ";
    cin >> laiSuatNam;

    cout << "Nhap so lan thanh toan: ";
    cin >> soLanThanhToan;

    double laiSuat = laiSuatNam / 100 / 12;

    double a = pow(1 + laiSuat, soLanThanhToan);

    double hangThang = (laiSuat * a) / (a - 1) * tienVay;

    double tongTien = hangThang * soLanThanhToan;
    double tienLai = tongTien - tienVay;

    cout << fixed << setprecision(2);

    cout << "Tien vay: " << tienVay << endl;
    cout << "Lai suat hang thang: " << laiSuat * 100 << "%" << endl;
    cout << "So lan thanh toan: " << soLanThanhToan << endl;
    cout << "Tien thanh toan hang thang: " << hangThang << endl;
    cout << "Tong tien da tra: " << tongTien << endl;
    cout << "Tien lai: " << tienLai;

    return 0;
}