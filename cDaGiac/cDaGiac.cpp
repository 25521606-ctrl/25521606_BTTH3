#include "cDaGiac.h"
#include <iostream>
#include <cmath>

using namespace std;

cDaGiac::cDaGiac() {
    mSoDinh = 0;
    mDinh = nullptr;
}

cDaGiac::cDaGiac(const cDaGiac& other) {
    mSoDinh = other.mSoDinh;
    if (mSoDinh > 0) {
        mDinh = new cDiem[mSoDinh]; // Cấp phát động
        for (int i = 0; i < mSoDinh; i++) {
            mDinh[i] = other.mDinh[i];
        }
    } else {
        mDinh = nullptr;
    }
}

cDaGiac::~cDaGiac() {
    if (mDinh != nullptr) {
        delete[] mDinh; // Giải phóng mảng động
    }
}

void cDaGiac::Nhap() {
    do {
        cout << "Nhap so luong dinh cua da giac (n >= 3): ";
        cin >> mSoDinh;
        if (mSoDinh < 3) cout << "Da giac phai co it nhat 3 dinh. Vui long nhap lai!\n";
    } while (mSoDinh < 3);

    // Xóa dữ liệu cũ nếu người dùng chọn nhập lại đa giác mới
    if (mDinh != nullptr) {
        delete[] mDinh;
    }
    mDinh = new cDiem[mSoDinh];

    cout << "--- NHAP TOA DO CAC DINH ---" << endl;
    for (int i = 0; i < mSoDinh; i++) {
        cout << "Dinh " << i + 1 << " (nhap x y): ";
        mDinh[i].Nhap();
    }
}

void cDaGiac::Xuat() const {
    if (mSoDinh < 3) {
        cout << "Chua co du lieu da giac!" << endl;
        return;
    }
    cout << "Toa do da giac: ";
    for (int i = 0; i < mSoDinh; i++) {
        cout << "D" << i + 1;
        mDinh[i].Xuat();
        if (i < mSoDinh - 1) cout << " - ";
    }
    cout << endl;
}

void cDaGiac::TinhTien(float dx, float dy) {
    for (int i = 0; i < mSoDinh; i++) mDinh[i].TinhTien(dx, dy);
}

void cDaGiac::Quay(float gocDo) {
    for (int i = 0; i < mSoDinh; i++) mDinh[i].Quay(gocDo);
}

void cDaGiac::PhongTo(float k) {
    for (int i = 0; i < mSoDinh; i++) mDinh[i].PhongTo(k);
}

void cDaGiac::ThuNho(float k) {
    for (int i = 0; i < mSoDinh; i++) mDinh[i].ThuNho(k);
}

float cDaGiac::TinhChuVi() const {
    if (mSoDinh < 3) return 0;
    float chuVi = 0;
    for (int i = 0; i < mSoDinh; i++) {
        int next = (i + 1) % mSoDinh; // Nối đỉnh cuối về đỉnh đầu
        chuVi += mDinh[i].TinhKhoangCach(mDinh[next]);
    }
    return chuVi;
}

float cDaGiac::TinhDienTich() const {
    if (mSoDinh < 3) return 0;
    float dienTich = 0;
    for (int i = 0; i < mSoDinh; i++) {
        int next = (i + 1) % mSoDinh;
        dienTich += (mDinh[i].LayX() * mDinh[next].LayY()) - (mDinh[next].LayX() * mDinh[i].LayY());
    }
    return abs(dienTich) / 2.0f;
}
