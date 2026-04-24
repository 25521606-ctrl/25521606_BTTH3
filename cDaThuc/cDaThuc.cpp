#include "cDaThuc.h"

#include <cmath>
#include <iostream>
#include <limits>

using namespace std;

cDaThuc::cDaThuc() : bac(0), heSo(1, 0.0) {}

cDaThuc::cDaThuc(int bac) : bac(bac >= 0 ? bac : 0), heSo(this->bac + 1, 0.0) {}

cDaThuc::cDaThuc(int bac, const vector<double>& heSo) : bac(bac >= 0 ? bac : 0), heSo(heSo) {
    if (this->heSo.size() != static_cast<size_t>(this->bac + 1)) {
        this->heSo.assign(this->bac + 1, 0.0);
    }
    chuanHoa();
}

int cDaThuc::getBac() const {
    return bac;
}

vector<double> cDaThuc::getHeSo() const {
    return heSo;
}

void cDaThuc::setBac(int bac) {
    this->bac = bac >= 0 ? bac : 0;
    heSo.assign(this->bac + 1, 0.0);
}

void cDaThuc::setHeSo(const vector<double>& heSo) {
    this->heSo = heSo;
    if (this->heSo.empty()) {
        this->heSo.push_back(0.0);
    }
    bac = static_cast<int>(this->heSo.size()) - 1;
    chuanHoa();
}

void cDaThuc::chuanHoa() {
    while (heSo.size() > 1 && fabs(heSo.back()) < 1e-9) {
        heSo.pop_back();
    }
    bac = static_cast<int>(heSo.size()) - 1;
}

void cDaThuc::nhap() {
    do {
        cout << "Nhap bac cua da thuc: ";
        cin >> bac;
        if (bac < 0) {
            cout << "Bac da thuc phai >= 0. Vui long nhap lai.\n";
        }
    } while (bac < 0);

    heSo.assign(bac + 1, 0.0);
    for (int i = bac; i >= 0; --i) {
        cout << "Nhap he so cua x^" << i << ": ";
        cin >> heSo[i];
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    chuanHoa();
}

void cDaThuc::xuat() const {
    bool daInHangTu = false;

    for (int i = bac; i >= 0; --i) {
        double giaTri = heSo[i];
        if (fabs(giaTri) < 1e-9) {
            continue;
        }

        double triTuyetDoi = fabs(giaTri);
        if (daInHangTu) {
            cout << (giaTri >= 0 ? " + " : " - ");
        } else if (giaTri < 0) {
            cout << "-";
        }

        if (!(fabs(triTuyetDoi - 1.0) < 1e-9 && i > 0)) {
            cout << triTuyetDoi;
        }

        if (i > 0) {
            cout << "x";
            if (i > 1) {
                cout << "^" << i;
            }
        }

        daInHangTu = true;
    }

    if (!daInHangTu) {
        cout << "0";
    }
}

double cDaThuc::tinhGiaTri(double x) const {
    double ketQua = 0.0;
    for (int i = bac; i >= 0; --i) {
        ketQua = ketQua * x + heSo[i];
    }
    return ketQua;
}

cDaThuc cDaThuc::cong(const cDaThuc& daThucKhac) const {
    int bacLonNhat = bac > daThucKhac.bac ? bac : daThucKhac.bac;
    vector<double> ketQua(bacLonNhat + 1, 0.0);

    for (int i = 0; i <= bacLonNhat; ++i) {
        double heSo1 = i <= bac ? heSo[i] : 0.0;
        double heSo2 = i <= daThucKhac.bac ? daThucKhac.heSo[i] : 0.0;
        ketQua[i] = heSo1 + heSo2;
    }

    return cDaThuc(bacLonNhat, ketQua);
}

cDaThuc cDaThuc::tru(const cDaThuc& daThucKhac) const {
    int bacLonNhat = bac > daThucKhac.bac ? bac : daThucKhac.bac;
    vector<double> ketQua(bacLonNhat + 1, 0.0);

    for (int i = 0; i <= bacLonNhat; ++i) {
        double heSo1 = i <= bac ? heSo[i] : 0.0;
        double heSo2 = i <= daThucKhac.bac ? daThucKhac.heSo[i] : 0.0;
        ketQua[i] = heSo1 - heSo2;
    }

    return cDaThuc(bacLonNhat, ketQua);
}
