#include "cArray.h"

#include <cstdlib>
#include <ctime>
#include <iostream>
#include <limits>

using namespace std;

cArray::cArray() = default;
cArray::cArray(int n) : duLieu(n > 0 ? n : 0, 0) {}
cArray::cArray(const vector<int>& duLieu) : duLieu(duLieu) {}

int cArray::getKichThuoc() const {
    return static_cast<int>(duLieu.size());
}

vector<int> cArray::getDuLieu() const {
    return duLieu;
}

void cArray::taoNgauNhien(int n, int minValue, int maxValue) {
    if (n <= 0) {
        duLieu.clear();
        return;
    }

    if (minValue > maxValue) {
        int temp = minValue;
        minValue = maxValue;
        maxValue = temp;
    }

    static bool daKhoiTaoHatGiong = false;
    if (!daKhoiTaoHatGiong) {
        srand(static_cast<unsigned int>(time(nullptr)));
        daKhoiTaoHatGiong = true;
    }

    duLieu.resize(n);
    for (int& phanTu : duLieu) {
        phanTu = minValue + rand() % (maxValue - minValue + 1);
    }
}

void cArray::nhap() {
    int n;
    do {
        cout << "Nhap so luong phan tu: ";
        cin >> n;
        if (n <= 0) {
            cout << "So luong phan tu phai > 0. Vui long nhap lai.\n";
        }
    } while (n <= 0);

    duLieu.resize(n);
    for (int i = 0; i < n; ++i) {
        cout << "Nhap phan tu thu " << i << ": ";
        cin >> duLieu[i];
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void cArray::xuat() const {
    if (duLieu.empty()) {
        cout << "Mang rong.";
        return;
    }

    for (size_t i = 0; i < duLieu.size(); ++i) {
        cout << duLieu[i];
        if (i + 1 < duLieu.size()) {
            cout << ' ';
        }
    }
}

int cArray::demSoLanXuatHien(int x) const {
    int dem = 0;
    for (int phanTu : duLieu) {
        if (phanTu == x) {
            ++dem;
        }
    }
    return dem;
}

bool cArray::kiemTraTangDan() const {
    for (size_t i = 1; i < duLieu.size(); ++i) {
        if (duLieu[i] < duLieu[i - 1]) {
            return false;
        }
    }
    return true;
}

bool cArray::timPhanLeNhoNhat(int& ketQua) const {
    bool timThay = false;
    for (int phanTu : duLieu) {
        if (phanTu % 2 != 0) {
            if (!timThay || phanTu < ketQua) {
                ketQua = phanTu;
                timThay = true;
            }
        }
    }
    return timThay;
}

bool cArray::laSoNguyenTo(int x) const {
    if (x < 2) {
        return false;
    }
    if (x == 2) {
        return true;
    }
    if (x % 2 == 0) {
        return false;
    }

    for (int i = 3; i * i <= x; i += 2) {
        if (x % i == 0) {
            return false;
        }
    }
    return true;
}

bool cArray::timSoNguyenToLonNhat(int& ketQua) const {
    bool timThay = false;
    for (int phanTu : duLieu) {
        if (laSoNguyenTo(phanTu)) {
            if (!timThay || phanTu > ketQua) {
                ketQua = phanTu;
                timThay = true;
            }
        }
    }
    return timThay;
}

void cArray::bubbleSort(bool tangDan) {
    for (size_t i = 0; i < duLieu.size(); ++i) {
        bool daHoanVi = false;
        for (size_t j = 0; j + 1 < duLieu.size() - i; ++j) {
            bool dieuKienHoanVi = tangDan ? (duLieu[j] > duLieu[j + 1]) : (duLieu[j] < duLieu[j + 1]);
            if (dieuKienHoanVi) {
                int temp = duLieu[j];
                duLieu[j] = duLieu[j + 1];
                duLieu[j + 1] = temp;
                daHoanVi = true;
            }
        }
        if (!daHoanVi) {
            break;
        }
    }
}

void cArray::sapXepTangDan() {
    bubbleSort(true);
}

void cArray::sapXepGiamDan() {
    bubbleSort(false);
}
