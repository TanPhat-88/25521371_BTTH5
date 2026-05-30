#ifndef KHACHHANGB_H
#define KHACHHANGB_H
#include "KhachHang.h"

class KhachHangB : public KhachHang {
private:
    int soNamThanThiet;
public:
    void nhap(ifstream& in) override;
    double tinhTien() override;
};
#endif