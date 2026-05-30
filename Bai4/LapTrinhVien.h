#ifndef LAPTRINHVIEN_H
#define LAPTRINHVIEN_H

#include "NhanVien.h"

class LapTrinhVien : public NhanVien
{
private:
    int soGioOvertime;
public: 
    LapTrinhVien();
    void NhapThongTin() override;
    void XuatThongTin() override;
    double tinhLuong() override;
    int getType() override;
    ~LapTrinhVien() override;
};

#endif