#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double PI = 3.14159;
    const double DIEN_TICH_MIENg = 14.125;

    double duongKinh;

    cout << "Nhap duong kinh pizza: ";
    cin >> duongKinh;

    double banKinh = duongKinh / 2;
    double dienTich = PI * banKinh * banKinh;

    double soMieng = dienTich / DIEN_TICH_MIENg;

    cout << fixed << setprecision(1);
    cout << "So mieng pizza: " << soMieng;

    return 0;
}