#include "cNhanVienSX.h"
#include <algorithm>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>
#include <vector>

using namespace std;

void inTieuDeBang() {
    cout << left
         << setw(12) << "Ma NV"
         << setw(28) << "Ho ten"
         << setw(12) << "Ngay sinh"
         << setw(18) << "So san pham"
         << setw(18) << "Don gia"
         << setw(18) << "Luong"
         << '\n';
    cout << string(106, '-') << '\n';
}
void nhapDanhSach(vector<cNhanVienSX>& danhSach) {
    int n;
    do {
        cout << "Nhap so luong nhan vien san xuat: ";
        cin >> n;
        if (n <= 0) {
            cout << "So luong nhan vien phai > 0. Vui long nhap lai.\n";
        }
    } while (n <= 0);

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    danhSach.clear();
    danhSach.reserve(n);

    for (int i = 0; i < n; ++i) {
        cout << "\nNhap thong tin nhan vien thu " << i + 1 << ":\n";
        cNhanVienSX nhanVien;
        nhanVien.nhap();
        danhSach.push_back(nhanVien);
    }
}
void xuatDanhSach(const vector<cNhanVienSX>& danhSach) {
    if (danhSach.empty()) {
        cout << "Danh sach nhan vien rong.\n";
        return;
    }

    cout << "\nDANH SACH NHAN VIEN SAN XUAT\n";
    inTieuDeBang();
    for (const cNhanVienSX& nhanVien : danhSach) {
        nhanVien.xuat();
    }
}
double tinhTongLuong(const vector<cNhanVienSX>& danhSach) {
    double tongLuong = 0.0;
    for (const cNhanVienSX& nhanVien : danhSach) {
        tongLuong += nhanVien.tinhLuong();
    }
    return tongLuong;
}
void timNhanVienLuongThapNhat(const vector<cNhanVienSX>& danhSach) {
    if (danhSach.empty()) {
        cout << "Khong co du lieu nhan vien.\n";
        return;
    }
    double luongThapNhat = danhSach[0].tinhLuong();
    for (const cNhanVienSX& nhanVien : danhSach) {
        if (nhanVien.tinhLuong() < luongThapNhat) {
            luongThapNhat = nhanVien.tinhLuong();
        }
    }

    cout << "\nNHAN VIEN CO LUONG THAP NHAT\n";
    inTieuDeBang();
    for (const cNhanVienSX& nhanVien : danhSach) {
        if (nhanVien.tinhLuong() == luongThapNhat) {
            nhanVien.xuat();
        }
    }
}
void timNhanVienTuoiCaoNhat(const vector<cNhanVienSX>& danhSach, int namHienTai) {
    if (danhSach.empty()) {
        cout << "Khong co du lieu nhan vien.\n";
        return;
    }

    int tuoiLonNhat = danhSach[0].tinhTuoi(namHienTai);
    for (const cNhanVienSX& nhanVien : danhSach) {
        if (nhanVien.tinhTuoi(namHienTai) > tuoiLonNhat) {
            tuoiLonNhat = nhanVien.tinhTuoi(namHienTai);
        }
    }

    cout << "\nNHAN VIEN CO TUOI CAO NHAT\n";
    inTieuDeBang();
    for (const cNhanVienSX& nhanVien : danhSach) {
        if (nhanVien.tinhTuoi(namHienTai) == tuoiLonNhat) {
            nhanVien.xuat();
        }
    }
    cout << "Tuoi cao nhat: " << tuoiLonNhat << '\n';
}
void sapXepTangDanTheoLuong(vector<cNhanVienSX>& danhSach) {
    sort(danhSach.begin(), danhSach.end(),
         [](const cNhanVienSX& a, const cNhanVienSX& b) {
             if (a.tinhLuong() == b.tinhLuong()) {
                 return a.getMaNhanVien() < b.getMaNhanVien();
             }
             return a.tinhLuong() < b.tinhLuong();
         });
}
int main(){
    vector<cNhanVienSX> danhSachNhanVien;
      cout << "CHUONG TRINH QUAN LY NHAN VIEN SAN XUAT\n\n";
    nhapDanhSach(danhSachNhanVien);
    xuatDanhSach(danhSachNhanVien);
    timNhanVienLuongThapNhat(danhSachNhanVien);

    cout << "\nTong luong cong ty phai tra: " << fixed << setprecision(2)
         << tinhTongLuong(danhSachNhanVien) << '\n';

    timNhanVienTuoiCaoNhat(danhSachNhanVien, 2026);

    sapXepTangDanTheoLuong(danhSachNhanVien);
    cout << "\nDANH SACH SAU KHI SAP XEP TANG DAN THEO LUONG\n";
    xuatDanhSach(danhSachNhanVien);

    return 0;
}
