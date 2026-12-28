#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int a = rand() % 900 + 100;
    int b = rand() % 900 + 100;

    cout << "   " << a << endl;
    cout << " + " << b << endl;

    cout << "Nhan Enter de xem dap an...";
    cin.get();

    cout << "Dap an: " << a + b;

    return 0;
}