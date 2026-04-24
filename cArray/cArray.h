#ifndef CARRAY_H
#define CARRAY_H

#include <vector>

class cArray {
private:
    std::vector<int> duLieu;

public:
    cArray();
    explicit cArray(int n);
    explicit cArray(const std::vector<int>& duLieu);

    int getKichThuoc() const;
    std::vector<int> getDuLieu() const;

    void taoNgauNhien(int n, int minValue = -100, int maxValue = 100);
    void nhap();
    void xuat() const;
    int demSoLanXuatHien(int x) const;
    bool kiemTraTangDan() const;
    bool timPhanLeNhoNhat(int& ketQua) const;
    bool timSoNguyenToLonNhat(int& ketQua) const;
    void sapXepTangDan();
    void sapXepGiamDan();

private:
    bool laSoNguyenTo(int x) const;
    void bubbleSort(bool tangDan);
};

#endif
