#include <iostream>
using namespace std;

int main() {
    double banh;

    cout << "Nhap so luong banh muon lam: ";
    cin >> banh;

    double duong = 1.5 * banh / 48;
    double bo = 1.0 * banh / 48;
    double bot = 2.75 * banh / 48;

    cout << "Luong duong: " << duong << " coc" << endl;
    cout << "Luong bo: " << bo << " coc" << endl;
    cout << "Luong bot: " << bot << " coc";

    return 0;
}