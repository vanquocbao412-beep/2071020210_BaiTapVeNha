#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double goc;

    cout << "Nhap goc (radian): ";
    cin >> goc;

    cout << fixed << setprecision(4);

    cout << "Sin: " << sin(goc) << endl;
    cout << "Cos: " << cos(goc) << endl;
    cout << "Tan: " << tan(goc);

    return 0;
}