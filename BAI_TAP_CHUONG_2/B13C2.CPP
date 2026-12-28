#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;

    double dollar;

    cout << "Nhap so tien USD: ";
    cin >> dollar;

    double yen = dollar * YEN_PER_DOLLAR;
    double euro = dollar * EUROS_PER_DOLLAR;

    cout << fixed << setprecision(2);

    cout << "So tien Yen: " << yen << endl;
    cout << "So tien Euro: " << euro;

    return 0;
}