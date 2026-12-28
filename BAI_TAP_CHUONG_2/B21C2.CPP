#include <iostream>
#include <cmath>
using namespace std;

int main() {
    const double PI = 3.14159;
    const double DIEN_TICH_MIENg = 14.125;

    int nguoi;
    double duongKinh;

    cout << "Nhap so nguoi tham du: ";
    cin >> nguoi;

    cout << "Nhap duong kinh pizza: ";
    cin >> duongKinh;

    double banKinh = duongKinh / 2;
    double dienTich = PI * banKinh * banKinh;

    double soMieng = dienTich / DIEN_TICH_MIENg;
    double tongMieng = nguoi * 4;

    int soPizza = ceil(tongMieng / soMieng);

    cout << "So pizza can mua: " << soPizza;

    return 0;
}