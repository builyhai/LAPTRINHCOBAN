#include <iostream>
#include <iomanip>
using namespace std;

const double THUE = 0.08;

bool hopLe(int q, double p) {
    if (q < 1 || q > 100 || p < 0)
        return false;
    else
        return true;
}

double tinhTamTinh(int q, double p) {
    double tamTinh;
    tamTinh = q * p;
    return tamTinh;
}

double tinhVAT(double tamTinh) {
    double vat;
    vat = tamTinh * THUE;
    return vat;
}

void tinhKetQua(double tamTinh, double &vat, double &tong) {
    vat = tinhVAT(tamTinh);
    tong = tamTinh + vat;
}

int main() {
    int q;
    double p, tamTinh, vat = 0, tong = 0;

    cout << "Nhap so luong: ";
    cin >> q;

    cout << "Nhap don gia: ";
    cin >> p;

    if (cin.fail() || !hopLe(q, p)) {
        cout << "Du lieu khong hop le!";
    }
    else {
        tamTinh = tinhTamTinh(q, p);

        cout << fixed << setprecision(2);
        cout << "Tam tinh: " << tamTinh << endl;

        cout << "Truoc khi goi ham:" << endl;
        cout << "VAT: " << vat << endl;
        cout << "Tong: " << tong << endl;

        tinhKetQua(tamTinh, vat, tong);

        cout << "Sau khi goi ham:" << endl;
        cout << "VAT: " << vat << endl;
        cout << "Tong: " << tong << endl;
    }

    return 0;
}