#ifndef DAIHOC_H
#define DAIHOC_H

#include "SinhVien.h"
#include <string>
using namespace std;

class DaiHoc : public SinhVien
{
private:    
    string tenLuanVan;
    float diemLuanVan;
public: 
    DaiHoc();
    DaiHoc(string,string,string,int,float,string,float);
    DaiHoc(const DaiHoc& other);
    void NhapThongTin() override;
    void XuatThongTin() override;
    bool XetTotNghiep() override;
    int getType() override;
    ~DaiHoc() override;
};

#endif