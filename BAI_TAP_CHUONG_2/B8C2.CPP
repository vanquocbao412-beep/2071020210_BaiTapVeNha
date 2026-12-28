#include <iostream>
using namespace std;

int main() {
    double trongLuongPallet, tongTrongLuong;

    cout << "Nhap trong luong pallet: ";
    cin >> trongLuongPallet;

    cout << "Nhap tong trong luong: ";
    cin >> tongTrongLuong;

    int soVatDung = (tongTrongLuong - trongLuongPallet) / 12.5;

    cout << "So vat dung tren pallet: " << soVatDung;

    return 0;
}