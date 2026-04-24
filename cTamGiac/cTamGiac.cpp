#include "cTamGiac.h"
#include <iostream>
#include <cmath>

cTamGiac::cTamGiac() {
    mSoDinh = 3;
    mDinh = new cDiem[mSoDinh];
}

cTamGiac::cTamGiac(const cTamGiac& other) {
    mSoDinh = other.mSoDinh;
    mDinh = new cDiem[mSoDinh];
    for (int i = 0; i < mSoDinh; i++) {
        mDinh[i] = other.mDinh[i];
    }
}

cTamGiac::~cTamGiac() {
    delete[] mDinh;
}

void cTamGiac::ThietLap(cDiem A, cDiem B, cDiem C) {
    mDinh[0] = A;
    mDinh[1] = B;
    mDinh[2] = C;
}

void cTamGiac::Nhap() {
    for (int i = 0; i < mSoDinh; i++) {
        std::cout << "Nhap toa do dinh " << (char)('A' + i) << " (x y): ";
        mDinh[i].Nhap();
    }
}

void cTamGiac::Xuat() const {
    for (int i = 0; i < mSoDinh; i++) {
        std::cout << (char)('A' + i);
        mDinh[i].Xuat();
        if (i < mSoDinh - 1) std::cout << ", ";
    }
    std::cout << std::endl;
}

void cTamGiac::TinhTien(float dx, float dy) {
    for (int i = 0; i < mSoDinh; i++) mDinh[i].TinhTien(dx, dy);
}

void cTamGiac::Quay(float gocDo) {
    for (int i = 0; i < mSoDinh; i++) mDinh[i].Quay(gocDo);
}

void cTamGiac::PhongTo(float k) {
    for (int i = 0; i < mSoDinh; i++) mDinh[i].PhongTo(k);
}

void cTamGiac::ThuNho(float k) {
    for (int i = 0; i < mSoDinh; i++) mDinh[i].ThuNho(k);
}

float cTamGiac::TinhChuVi() const {
    float a = mDinh[0].TinhKhoangCach(mDinh[1]);
    float b = mDinh[1].TinhKhoangCach(mDinh[2]);
    float c = mDinh[2].TinhKhoangCach(mDinh[0]);
    return a + b + c;
}

float cTamGiac::TinhDienTich() const {
    float a = mDinh[0].TinhKhoangCach(mDinh[1]);
    float b = mDinh[1].TinhKhoangCach(mDinh[2]);
    float c = mDinh[2].TinhKhoangCach(mDinh[0]);
    float p = (a + b + c) / 2.0f;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

void cTamGiac::KiemTraLoai() const {
    float a = mDinh[0].TinhKhoangCach(mDinh[1]);
    float b = mDinh[1].TinhKhoangCach(mDinh[2]);
    float c = mDinh[2].TinhKhoangCach(mDinh[0]);
    
    //So sánh số thực float
    const float EPS = 1e-4;
    
    // Bất đẳng thức tam giác
    if (a + b <= c + EPS || a + c <= b + EPS || b + c <= a + EPS) {
        std::cout << "Khong phai tam giac hop le!" << std::endl;
        return;
    }

    bool can = (abs(a - b) < EPS || abs(b - c) < EPS || abs(a - c) < EPS);
    bool deu = (abs(a - b) < EPS && abs(b - c) < EPS);
    
    // Định lý Pytago đảo
    bool vuong = (abs(a*a + b*b - c*c) < EPS ||
                  abs(a*a + c*c - b*b) < EPS ||
                  abs(b*b + c*c - a*a) < EPS);

    std::cout << "Loai tam giac: ";
    if (deu) std::cout << "Deu";
    else if (can && vuong) std::cout << "Vuong can";
    else if (can) std::cout << "Can";
    else if (vuong) std::cout << "Vuong";
    else std::cout << "Thuong";
    std::cout << std::endl;
}
