#include <iostream>
using namespace std;

int main() {
    double chiPhi;

    cout << "Nhap chi phi thay the toa nha: ";
    cin >> chiPhi;

    double baoHiem = chiPhi * 0.80;

    cout << "So tien bao hiem toi thieu: "
         << baoHiem << " USD";

    return 0;
}