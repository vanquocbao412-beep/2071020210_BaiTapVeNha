#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string thang;
    int nam;
    double tongTien;

    cout << "Nhap thang: ";
    cin >> thang;

    cout << "Nhap nam: ";
    cin >> nam;

    cout << "Nhap tong tien thu duoc: ";
    cin >> tongTien;

    double doanhThu = tongTien / 1.06;
    double thueQuan = doanhThu * 0.02;
    double thueBang = doanhThu * 0.04;
    double tongThue = thueQuan + thueBang;

    cout << fixed << setprecision(2);

    cout << "Thang: " << thang << " " << nam << endl;
    cout << "Tong tien thu duoc: " << tongTien << endl;
    cout << "Doanh thu: " << doanhThu << endl;
    cout << "Thue quan: " << thueQuan << endl;
    cout << "Thue bang: " << thueBang << endl;
    cout << "Tong thue: " << tongThue;

    return 0;
}