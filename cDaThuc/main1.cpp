#include "cDaThuc.h"

#include <cmath>
#include <iomanip>
#include <iostream>
#include <limits>

using namespace std;

void nhapVaXuLyDaThuc() {
    cDaThuc daThuc1;
    cDaThuc daThuc2;
    double x;

    cout << "Nhap da thuc thu nhat:\n";
    daThuc1.nhap();

    cout << "\nNhap da thuc thu hai:\n";
    daThuc2.nhap();

    cout << "\nDa thuc thu nhat: ";
    daThuc1.xuat();
    cout << '\n';

    cout << "Da thuc thu hai: ";
    daThuc2.xuat();
    cout << '\n';

    cDaThuc tong = daThuc1.cong(daThuc2);
    cDaThuc hieu = daThuc1.tru(daThuc2);

    cout << "Tong hai da thuc: ";
    tong.xuat();
    cout << '\n';

    cout << "Hieu hai da thuc: ";
    hieu.xuat();
    cout << '\n';

    cout << "\nNhap gia tri x can tinh: ";
    cin >> x;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << fixed << setprecision(2);
    cout << "Gia tri da thuc thu nhat tai x = " << x << " la: "
         << daThuc1.tinhGiaTri(x) << '\n';
    cout << "Gia tri da thuc thu hai tai x = " << x << " la: "
         << daThuc2.tinhGiaTri(x) << '\n';
}

int main() {
    cout << "CHUONG TRINH XU LY DA THUC MOT BIEN\n\n";
    nhapVaXuLyDaThuc();
    return 0;
}

