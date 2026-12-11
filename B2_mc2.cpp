#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Bước 1: Khai báo biến
    double q, p;
    double S, VAT, T;

    // Bước 2: Nhập dữ liệu đầu vào
    cout << "Nhap q: ";
    cin >> q;

    cout << "Nhap p: ";
    cin >> p;

    // Bước 3: Triển khai thuật toán
    S = q * p;
    VAT = S * 8 / 100;
    T = S + VAT;

    // Bước 4: Xuất dữ liệu đầu ra
    cout << fixed << setprecision(2);
    cout << "Tam Tinh: " << S << endl;
    cout << "Thue VAT: " << VAT << endl;
    cout << "Tong Thanh Toan: " << T << endl;

    return 0;
}