#include <iostream>
using namespace std;

int main() {
    double giaTri;

    cout << "Nhap gia tri thuc cua tai san: ";
    cin >> giaTri;

    double giaTriDanhGia = giaTri * 0.60;
    double thue = giaTriDanhGia / 100 * 0.75;

    cout << "Gia tri danh gia: " << giaTriDanhGia << endl;
    cout << "Thue bat dong san: " << thue;

    return 0;
}