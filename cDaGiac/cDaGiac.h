#ifndef CDAGIAC_H
#define CDAGIAC_H

#include "cDiem.h"

class cDaGiac {
private:
    cDiem* mDinh; // Quản lý danh sách đỉnh bằng mảng động
    int mSoDinh;
public:
    cDaGiac();
    cDaGiac(const cDaGiac& other);
    ~cDaGiac();

    void Nhap();
    void Xuat() const;
    
    void TinhTien(float dx, float dy);
    void Quay(float gocDo);
    void PhongTo(float k);
    void ThuNho(float k);

    float TinhChuVi() const;
    float TinhDienTich() const;
};

#endif
