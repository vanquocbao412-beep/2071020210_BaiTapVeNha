#include <iostream>
#include <string>
using namespace std;

int main() {
    string ten, thanhPho, truong;
    string chuyenNganh, dongVat, thuCung;
    int tuoi;

    cout << "Nhap ten: ";
    getline(cin, ten);

    cout << "Nhap tuoi: ";
    cin >> tuoi;
    cin.ignore();

    cout << "Nhap ten thanh pho: ";
    getline(cin, thanhPho);

    cout << "Nhap ten truong dai hoc: ";
    getline(cin, truong);

    cout << "Nhap chuyen nganh: ";
    getline(cin, chuyenNganh);

    cout << "Nhap loai dong vat: ";
    getline(cin, dongVat);

    cout << "Nhap ten thu cung: ";
    getline(cin, thuCung);

    cout << "\n===== CAU CHUYEN =====" << endl;

    cout << "Ngay xua, co mot nguoi ten " << ten
         << " song o " << thanhPho << ". ";

    cout << "Luc " << tuoi << " tuoi, " << ten
         << " vao hoc tai truong " << truong << ". ";

    cout << ten << " tot nghiep va lam viec voi chuyen nganh "
         << chuyenNganh << ". ";

    cout << "Sau do, " << ten << " nuoi mot con "
         << dongVat << " ten la " << thuCung << ". ";

    cout << "Ho song hanh phuc mai mai!";

    return 0;
}