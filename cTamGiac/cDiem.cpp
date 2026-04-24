#include "cDiem.h"
#include <iostream>
#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

cDiem::cDiem(float x, float y) : mX(x), mY(y) {}

void cDiem::ThietLap(float x, float y) {
    mX = x;
    mY = y;
}

float cDiem::LayX() const { return mX; }
float cDiem::LayY() const { return mY; }

void cDiem::Nhap() {
    std::cin >> mX >> mY;
}

void cDiem::Xuat() const {
    std::cout << "(" << mX << ", " << mY << ")";
}

void cDiem::TinhTien(float dx, float dy) {
    mX += dx;
    mY += dy;
}

void cDiem::Quay(float gocDo) {
    // Đổi độ sang Radian
    float rad = gocDo * M_PI / 180.0;
    float xMoi = mX * cos(rad) - mY * sin(rad);
    float yMoi = mX * sin(rad) + mY * cos(rad);
    mX = xMoi;
    mY = yMoi;
}

void cDiem::PhongTo(float k) {
    mX *= k;
    mY *= k;
}

void cDiem::ThuNho(float k) {
    if (k != 0) {
        mX /= k;
        mY /= k;
    }
}

float cDiem::TinhKhoangCach(const cDiem& khac) const {
    return sqrt(pow(mX - khac.mX, 2) + pow(mY - khac.mY, 2));
}
