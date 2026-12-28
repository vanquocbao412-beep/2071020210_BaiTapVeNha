#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double a, b, c, d, e;

    cout << "Nhap 5 diem kiem tra: ";
    cin >> a >> b >> c >> d >> e;

    double trungBinh = (a + b + c + d + e) / 5;

    cout << fixed << setprecision(1);
    cout << "Diem trung binh: " << trungBinh;

    return 0;
}