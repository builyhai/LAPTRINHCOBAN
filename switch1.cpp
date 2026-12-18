#include <iostream>
using namespace std;

int main() {
    int chon;
    cout << "===== MENU =====\n";
    cout << "1. Tinh phi\n";
    cout << "0. Thoat\n";
    cout << "================\n";
    cout << "Nhap lua chon: ";
    cin >> chon;

    switch (chon) {
        case 1: {
            int h, lx;
            int dongia = 0, tongtien = 0;
            bool hopLe = true;

            cout << "Nhap so gio (1 - 24): ";
            cin >> h;

            if (h < 1 || h > 24) {
                cout << "So gio khong hop le!\n";
            } else {
                cout << "Nhap loai xe (1: xe may, 2: o to): ";
                cin >> lx;

                switch (lx) {
                    case 1:
                        dongia = 5000;
                        break;
                    case 2:
                        dongia = 15000;
                        break;
                    default:
                        cout << "Loai xe khong hop le!\n";
                        hopLe = false;
                        break;
                }

                if (hopLe) {
                    tongtien = h * dongia;
                    if (h >= 8) {
                        tongtien = tongtien - tongtien / 10; // giam 10%
                    }
                    cout << "Tong tien la: " << tongtien << " dong\n";
                }
            }
            break;
        }
        case 0:
            cout << "Chao tam biet! Hen gap lai.\n";
            break;
        default:
            cout << "Lua chon menu khong hop le!\n";
            break;
    }

    return 0;
}