#include "cTamGiac.h"
#include <iostream>

using namespace std;

int main() {
    cTamGiac tg_goc; // Đối tượng giữ dữ liệu gốc không bị thay đổi
    
    cout << "=== 1. NHAP THONG TIN TAM GIAC ===" << endl;
    tg_goc.Nhap();
    
    cout << "\n=== 2. THONG TIN BAN DAU ===" << endl;
    cout << "Toa do 3 dinh: ";
    tg_goc.Xuat();
    tg_goc.KiemTraLoai();
    cout << "Chu vi: " << tg_goc.TinhChuVi() << endl;
    cout << "Dien tich: " << tg_goc.TinhDienTich() << endl;

    cout << "\n=== 3. THUC HIEN CAC PHEP BIEN HINH (Doc lap) ===" << endl;
    
    float dx, dy;
    float gocDo;
    float k_phongTo, k_thuNho;

    // 3.1. Tịnh tiến
    cout << "\n[TINH TIEN] Nhap vector tinh tien (dx dy): ";
    cin >> dx >> dy;
    // Dùng Copy Constructor để nhân bản tam giác gốc
    cTamGiac tg_tinhtien = tg_goc;
    tg_tinhtien.TinhTien(dx, dy);
    cout << "-> Ket qua sau tinh tien: ";
    tg_tinhtien.Xuat();

    // 3.2. Quay
    cout << "\n[QUAY] Nhap goc quay quanh goc toa do O(0,0) (tinh bang do): ";
    cin >> gocDo;
    cTamGiac tg_quay = tg_goc;
    tg_quay.Quay(gocDo);
    cout << "-> Ket qua sau khi quay: ";
    tg_quay.Xuat();
    
    // 3.3. Phóng to
    cout << "\n[PHONG TO] Nhap he so phong to k (vi du 2, 3...): ";
    cin >> k_phongTo;
    cTamGiac tg_phongto = tg_goc;
    tg_phongto.PhongTo(k_phongTo);
    cout << "-> Ket qua sau khi phong to: ";
    tg_phongto.Xuat();

    // 3.4. Thu nhỏ
    cout << "\n[THU NHO] Nhap he so thu nho k (vi du 2, 3...): ";
    cin >> k_thuNho;
    cTamGiac tg_thunho = tg_goc;
    tg_thunho.ThuNho(k_thuNho);
    cout << "-> Ket qua sau khi thu nho: ";
    tg_thunho.Xuat();

    cout << "\n=== HOAN THANH KIEM THU ===" << endl;

    return 0;
}
