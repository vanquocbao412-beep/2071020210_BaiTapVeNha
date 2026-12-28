#include <iostream>
using namespace std;

int main() {
    double chieuDai, khoangTrong, khoangCach;

    cout << "Nhap chieu dai hang nho: ";
    cin >> chieuDai;

    cout << "Nhap khoang trong: ";
    cin >> khoangTrong;

    cout << "Nhap khoang cach giua cac cay: ";
    cin >> khoangCach;

    double soCay = (chieuDai - 2 * khoangTrong) / khoangCach;

    cout << "So cay nho co the trong: " << soCay;

    return 0;
}