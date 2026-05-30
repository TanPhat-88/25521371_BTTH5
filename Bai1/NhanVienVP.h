#ifndef NHANVIENVANPHONG_H
#define NHANVIENVANPHONG_H

#include "NhanVien.h"

class NhanVienVP : public NhanVien 
{
private:
    int soNgayLamViec;
public:
    NhanVienVP();
    NhanVienVP(string,Date,int);
    NhanVienVP(const NhanVienVP& other);
    void NhapThongTin() override;
    void XuatThongTin() override;
};

#endif