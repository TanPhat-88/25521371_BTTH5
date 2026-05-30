#ifndef NHANVIENSANXUAT_H
#define NHANVIENSANXUAT_H

#include "NhanVien.h"

class NhanVienSX : public NhanVien 
{
private:
    double luongCoBan;
    int soSanPham;
public:
    NhanVienSX();
    NhanVienSX(string,Date,double,int);
    NhanVienSX(const NhanVienSX& other);
    void NhapThongTin() override;
    void XuatThongTin() override;
};

#endif