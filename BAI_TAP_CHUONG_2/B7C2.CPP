#include <iostream>
using namespace std;

int main() {
    string phim;
    int veNguoiLon, veTreEm;

    cout << "Nhap ten phim: ";
    getline(cin, phim);

    cout << "Nhap so ve nguoi lon: ";
    cin >> veNguoiLon;

    cout << "Nhap so ve tre em: ";
    cin >> veTreEm;

    double tong = veNguoiLon * 10 + veTreEm * 6;
    double rap = tong * 0.20;
    double nhaPhanPhoi = tong - rap;

    cout << "Ten phim: " << phim << endl;
    cout << "Tong doanh thu: " << tong << " USD" << endl;
    cout << "Tien rap phim: " << rap << " USD" << endl;
    cout << "Tien nha phan phoi: " << nhaPhanPhoi << " USD";

    return 0;
}