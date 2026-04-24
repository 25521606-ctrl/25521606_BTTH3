#ifndef CDIEM_H
#define CDIEM_H

class cDiem {
private:
    float mX, mY;
public:
    cDiem(float x = 0, float y = 0);
    
    void ThietLap(float x, float y);
    float LayX() const;
    float LayY() const;
    
    void Nhap();
    void Xuat() const;
    
    void TinhTien(float dx, float dy);
    void Quay(float gocDo);
    void PhongTo(float k);
    void ThuNho(float k);
    
    float TinhKhoangCach(const cDiem& khac) const;
};

#endif
