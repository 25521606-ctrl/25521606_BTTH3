#include "cDaGiac.h"
#include <iostream>

using namespace std;

int main() {
    cDaGiac dg_goc; // Đa giác chứa thông tin ban đầu
    
    cout << "=== 1. NHAP THONG TIN DA GIAC ===" << endl;
    dg_goc.Nhap();
    
    cout << "\n=== 2. THONG TIN BAN DAU ===" << endl;
    cout << "Toa do cac dinh: ";
    dg_goc.Xuat();
    cout << "Chu vi: " << dg_goc.TinhChuVi() << endl;
    cout << "Dien tich: " << dg_goc.TinhDienTich() << endl;

    cout << "\n=== 3. THUC HIEN CAC PHEP BIEN HINH (Doc lap) ===" << endl;
    
    float dx, dy;
    float gocDo;
    float k_phongTo, k_thuNho;

    // 3.1. Tịnh tiến
    cout << "\n[TINH TIEN] Nhap vector tinh tien (dx dy): ";
    cin >> dx >> dy;
    // Sử dụng Copy Constructor để tạo bản sao từ đa giác gốc
    cDaGiac dg_tinhtien = dg_goc;
    dg_tinhtien.TinhTien(dx, dy);
    cout << "-> Ket qua sau tinh tien: ";
    dg_tinhtien.Xuat();

    // 3.2. Quay
    cout << "\n[QUAY] Nhap goc quay quanh goc toa do O(0,0) (tinh bang do): ";
    cin >> gocDo;
    // Tạo bản sao mới từ đa giác gốc
    cDaGiac dg_quay = dg_goc;
    dg_quay.Quay(gocDo);
    cout << "-> Ket qua sau khi quay: ";
    dg_quay.Xuat();
    
    // 3.3. Phóng to
    cout << "\n[PHONG TO] Nhap he so phong to k (vi du 1.5, 2...): ";
    cin >> k_phongTo;
    // Tạo bản sao mới từ đa giác gốc
    cDaGiac dg_phongto = dg_goc;
    dg_phongto.PhongTo(k_phongTo);
    cout << "-> Ket qua sau khi phong to: ";
    dg_phongto.Xuat();

    // 3.4. Thu nhỏ
    cout << "\n[THU NHO] Nhap he so thu nho k (vi du 2 nghia la giam mot nua...): ";
    cin >> k_thuNho;
    // Tạo bản sao mới từ đa giác gốc
    cDaGiac dg_thunho = dg_goc;
    dg_thunho.ThuNho(k_thuNho);
    cout << "-> Ket qua sau khi thu nho: ";
    dg_thunho.Xuat();

    cout << "\n=== HOAN THANH KIEM THU ===" << endl;

    return 0;
}
