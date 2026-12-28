#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double soCoPhieu = 1000;
    double giaMua = 45.50;
    double giaBan = 56.90;

    double tienMua = soCoPhieu * giaMua;
    double hoaHongMua = tienMua * 0.02;

    double tienBan = soCoPhieu * giaBan;
    double hoaHongBan = tienBan * 0.02;

    double loiNhuan = tienBan - hoaHongBan
                    - tienMua - hoaHongMua;

    cout << fixed << setprecision(2);

    cout << "Tien mua co phieu: " << tienMua << endl;
    cout << "Hoa hong mua: " << hoaHongMua << endl;
    cout << "Tien ban co phieu: " << tienBan << endl;
    cout << "Hoa hong ban: " << hoaHongBan << endl;
    cout << "Loi nhuan: " << loiNhuan;

    return 0;
}