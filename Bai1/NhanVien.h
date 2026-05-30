#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <string>
#include "Date.h"
using namespace std;

class NhanVien
{
protected:
    string hoTen;
    Date ngaySinh;
    double luong;
public:    
    NhanVien();
    NhanVien(string,Date,double);
    NhanVien(const NhanVien& other);
    virtual void NhapThongTin();
    virtual void XuatThongTin();
    double getLuong();
    long long getAgeValue();
};


#endif