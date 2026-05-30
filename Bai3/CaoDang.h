#ifndef CAODANG_H
#define CAODANG_H

#include "SinhVien.h"

class CaoDang : public SinhVien
{
private:
    float diemTotNghiep;
public:
    CaoDang();
    CaoDang(string,string,string,int,float,float);
    CaoDang(const CaoDang& other);
    void NhapThongTin() override;
    void XuatThongTin() override;
    bool XetTotNghiep() override;
    int getType() override;
    ~CaoDang() override;
};

#endif