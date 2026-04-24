#ifndef CTAMGIAC_H
#define CTAMGIAC_H

#include "cDiem.h"

class cTamGiac {
private:
    cDiem* mDinh;
    int mSoDinh;
public:
    cTamGiac();
    cTamGiac(const cTamGiac& other);
    ~cTamGiac();

    void ThietLap(cDiem A, cDiem B, cDiem C);
    void Nhap();
    void Xuat() const;
    
    void TinhTien(float dx, float dy);
    void Quay(float gocDo);
    void PhongTo(float k);
    void ThuNho(float k);

    float TinhChuVi() const;
    float TinhDienTich() const;
    void KiemTraLoai() const;
};

#endif
