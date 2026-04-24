#ifndef CDATHUC_H
#define CDATHUC_H

#include <vector>
using namespace std;
class cDaThuc {
private:
    int bac;
    vector<double> heSo;

public:
    cDaThuc();
    explicit cDaThuc(int bac);
    cDaThuc(int bac, const vector<double>& heSo);

    int getBac() const;
    vector<double> getHeSo() const;

    void setBac(int bac);
    void setHeSo(const vector<double>& heSo);

    void nhap();
    void xuat() const;
    double tinhGiaTri(double x) const;
    cDaThuc cong(const cDaThuc& daThucKhac) const;
    cDaThuc tru(const cDaThuc& daThucKhac) const;

private:
    void chuanHoa();
};

#endif
