#ifndef CNHANVIENSX_H
#define CNHANVIENSX_H

#include <string>
using namespace std;
class cNhanVienSX {
private:
    string maNhanVien;
    string hoTen;
    int ngaySinh;
    int thangSinh;
    int namSinh;
    int soSanPhamDaGiaCong;
    double donGiaMotSanPham;

public:
    cNhanVienSX();
    cNhanVienSX(const string& maNhanVien,
                const string& hoTen,
                int ngaySinh,
                int thangSinh,
                int namSinh,
                int soSanPhamDaGiaCong,
                double donGiaMotSanPham);

    string getMaNhanVien() const;
    string getHoTen() const;
    int getNgaySinh() const;
    int getThangSinh() const;
    int getNamSinh() const;
    int getSoSanPhamDaGiaCong() const;
    double getDonGiaMotSanPham() const;

    void setMaNhanVien(const string& maNhanVien);
    void setHoTen(const string& hoTen);
    void setNgaySinh(int ngaySinh);
    void setThangSinh(int thangSinh);
    void setNamSinh(int namSinh);
    void setSoSanPhamDaGiaCong(int soSanPhamDaGiaCong);
    void setDonGiaMotSanPham(double donGiaMotSanPham);

    void nhap();
    void xuat() const;
    double tinhLuong() const;
    int tinhTuoi(int namHienTai) const;

private:
    bool ngaySinhHopLe(int ngay, int thang, int nam) const;
    bool laNamNhuan(int nam) const;
};

#endif
