#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string msv, hoten;
    float diem;

    cout << "Nhap ma sinh vien: ";
    getline(cin, msv);
    cout << "Nhap ho ten: ";
    getline(cin, hoten);
    cout << "Nhap diem: ";
    cin >> diem;

    cout << "|" << left << setw(17) << "Ma sinh vien"
         << "|" << left << setw(20) << "Ho ten"
         << "|" << left << setw(10) << "Diem" << "|" << endl;
    cout << "|" << left << setw(17) << msv
         << "|" << left << setw(20) << hoten
         << "|" << left << setw(10) << diem << "|" << endl;

    return 0;
}