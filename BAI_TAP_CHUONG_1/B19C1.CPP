#include <iostream>
using namespace std;

int main() {
    double newYork = 85;
    double denver = 88;
    double phoenix = 106;

    newYork = newYork * 1.02;
    denver = denver * 1.02;
    phoenix = phoenix * 1.02;

    cout << "New York: " << newYork << endl;
    cout << "Denver: " << denver << endl;
    cout << "Phoenix: " << phoenix << endl;

    return 0;
}