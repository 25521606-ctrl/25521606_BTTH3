#include "cNhanVienSX.h"

#include <iomanip>
#include <iostream>
#include <limits>

using namespace std;

cNhanVienSX::cNhanVienSX()
    : maNhanVien(""),
      hoTen(""),
      ngaySinh(1),
      thangSinh(1),
      namSinh(2000),
      soSanPhamDaGiaCong(0),
      donGiaMotSanPham(0.0) {}

cNhanVienSX::cNhanVienSX(const string& maNhanVien,
                         const string& hoTen,
                         int ngaySinh,
                         int thangSinh,
                         int namSinh,
                         int soSanPhamDaGiaCong,
                         double donGiaMotSanPham)
    : maNhanVien(maNhanVien),
      hoTen(hoTen),
      ngaySinh(ngaySinh),
      thangSinh(thangSinh),
      namSinh(namSinh),
      soSanPhamDaGiaCong(soSanPhamDaGiaCong),
      donGiaMotSanPham(donGiaMotSanPham) {}

string cNhanVienSX::getMaNhanVien() const {
    return maNhanVien;
}

string cNhanVienSX::getHoTen() const {
    return hoTen;
}

int cNhanVienSX::getNgaySinh() const {
    return ngaySinh;
}

int cNhanVienSX::getThangSinh() const {
    return thangSinh;
}

int cNhanVienSX::getNamSinh() const {
    return namSinh;
}

int cNhanVienSX::getSoSanPhamDaGiaCong() const {
    return soSanPhamDaGiaCong;
}

double cNhanVienSX::getDonGiaMotSanPham() const {
    return donGiaMotSanPham;
}

void cNhanVienSX::setMaNhanVien(const string& maNhanVien) {
    this->maNhanVien = maNhanVien;
}

void cNhanVienSX::setHoTen(const string& hoTen) {
    this->hoTen = hoTen;
}

void cNhanVienSX::setNgaySinh(int ngaySinh) {
    this->ngaySinh = ngaySinh;
}

void cNhanVienSX::setThangSinh(int thangSinh) {
    this->thangSinh = thangSinh;
}

void cNhanVienSX::setNamSinh(int namSinh) {
    this->namSinh = namSinh;
}

void cNhanVienSX::setSoSanPhamDaGiaCong(int soSanPhamDaGiaCong) {
    this->soSanPhamDaGiaCong = soSanPhamDaGiaCong;
}

void cNhanVienSX::setDonGiaMotSanPham(double donGiaMotSanPham) {
    this->donGiaMotSanPham = donGiaMotSanPham;
}

bool cNhanVienSX::laNamNhuan(int nam) const {
    return (nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0);
}

bool cNhanVienSX::ngaySinhHopLe(int ngay, int thang, int nam) const {
    if (nam <= 0 || thang < 1 || thang > 12 || ngay < 1) {
        return false;
    }

    int soNgayTrongThang[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (thang == 2 && laNamNhuan(nam)) {
        soNgayTrongThang[2] = 29;
    }

    return ngay <= soNgayTrongThang[thang];
}

void cNhanVienSX::nhap() {
    cout << "Nhap ma nhan vien: ";
    getline(cin, maNhanVien);

    cout << "Nhap ho ten: ";
    getline(cin, hoTen);

    do {
        cout << "Nhap ngay sinh (ngay thang nam): ";
        cin >> ngaySinh >> thangSinh >> namSinh;
        if (!ngaySinhHopLe(ngaySinh, thangSinh, namSinh)) {
            cout << "Ngay sinh khong hop le. Vui long nhap lai.\n";
        }
    } while (!ngaySinhHopLe(ngaySinh, thangSinh, namSinh));

    do {
        cout << "Nhap so san pham da gia cong: ";
        cin >> soSanPhamDaGiaCong;
        if (soSanPhamDaGiaCong < 0) {
            cout << "So san pham phai >= 0. Vui long nhap lai.\n";
        }
    } while (soSanPhamDaGiaCong < 0);

    do {
        cout << "Nhap don gia mot san pham: ";
        cin >> donGiaMotSanPham;
        if (donGiaMotSanPham < 0) {
            cout << "Don gia phai >= 0. Vui long nhap lai.\n";
        }
    } while (donGiaMotSanPham < 0);

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void cNhanVienSX::xuat() const {
    cout << left
         << setw(12) << maNhanVien
         << setw(28) << hoTen
         << setw(12) << (to_string(ngaySinh) + "/" + to_string(thangSinh) + "/" + to_string(namSinh))
         << setw(18) << soSanPhamDaGiaCong
         << setw(18) << fixed << setprecision(2) << donGiaMotSanPham
         << setw(18) << fixed << setprecision(2) << tinhLuong()
         << '\n';
}

double cNhanVienSX::tinhLuong() const {
    return soSanPhamDaGiaCong * donGiaMotSanPham;
}

int cNhanVienSX::tinhTuoi(int namHienTai) const {
    return namHienTai - namSinh;
}
