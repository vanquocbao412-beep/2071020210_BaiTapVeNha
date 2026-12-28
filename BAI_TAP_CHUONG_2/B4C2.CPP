#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string thang1, thang2, thang3;
    double mua1, mua2, mua3;

    cout << "Nhap thang thu nhat: ";
    cin >> thang1;
    cout << "Nhap luong mua: ";
    cin >> mua1;

    cout << "Nhap thang thu hai: ";
    cin >> thang2;
    cout << "Nhap luong mua: ";
    cin >> mua2;

    cout << "Nhap thang thu ba: ";
    cin >> thang3;
    cout << "Nhap luong mua: ";
    cin >> mua3;

    double trungBinh = (mua1 + mua2 + mua3) / 3;

    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua " << thang1
         << ", " << thang2 << " va " << thang3
         << " la: " << trungBinh << " inches";

    return 0;
}