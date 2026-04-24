#include "cArray.h"

#include <iostream>
#include <limits>
#include <vector>

using namespace std;

void nhapVaXuLyMang() {
    cArray mang;
    cArray mangTang;
    cArray mangGiam;
    int luaChon;
    int x;
    int ketQua;

    cout << "1. Nhap mang thu cong\n";
    cout << "2. Tao mang ngau nhien\n";
    cout << "Chon cach tao mang: ";
    cin >> luaChon;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (luaChon == 2) {
        int n;
        cout << "Nhap so luong phan tu can tao: ";
        cin >> n;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        mang.taoNgauNhien(n);
    } else {
        mang.nhap();
    }

    cout << "\nMang vua tao: ";
    mang.xuat();
    cout << '\n';

    cout << "Nhap gia tri x can dem: ";
    cin >> x;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "So lan xuat hien cua " << x << " trong mang: "
         << mang.demSoLanXuatHien(x) << '\n';
    cout << "Mang co tang dan khong? "
         << (mang.kiemTraTangDan() ? "Co" : "Khong") << '\n';

    if (mang.timPhanLeNhoNhat(ketQua)) {
        cout << "Phan le nho nhat trong mang: " << ketQua << '\n';
    } else {
        cout << "Mang khong co phan tu le.\n";
    }

    if (mang.timSoNguyenToLonNhat(ketQua)) {
        cout << "So nguyen to lon nhat trong mang: " << ketQua << '\n';
    } else {
        cout << "Mang khong co so nguyen to.\n";
    }

    mangTang = mang;
    mangTang.sapXepTangDan();
    cout << "Mang sau khi sap xep tang dan: ";
    mangTang.xuat();
    cout << '\n';

    mangGiam = mang;
    mangGiam.sapXepGiamDan();
    cout << "Mang sau khi sap xep giam dan: ";
    mangGiam.xuat();
    cout << '\n';
}

int main() {
    cout << "CHUONG TRINH XU LY MANG MOT CHIEU SO NGUYEN\n\n";
    nhapVaXuLyMang();
    return 0;
}

