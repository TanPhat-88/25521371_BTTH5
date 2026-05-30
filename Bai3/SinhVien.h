#ifndef SINHVIEN_H
#define SINHVIEN_H

#include <string>
using namespace std;

class SinhVien
{
protected:
    string MSSV;
    string hoTen;
    string diaChi;
    int tongSoTinChi;
    float diemTrungBinh;
public:
    SinhVien();
    SinhVien(string,string,string,int,float);
    SinhVien(const SinhVien& other);
    virtual void NhapThongTin();
    virtual void XuatThongTin();
    virtual bool XetTotNghiep() = 0;
    virtual int getType() = 0;
    virtual ~SinhVien();
};

#endif