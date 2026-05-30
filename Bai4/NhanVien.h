#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <string>
using namespace std;

class NhanVien
{
protected:
    string maNhanVien;
    string hoVaTen;
    int tuoi;
    string soDienThoai;
    string email;
    double luongCoBan;
public:
    NhanVien();
    NhanVien(string,string,int,string,string,double);
    NhanVien(const NhanVien& other);
    virtual void NhapThongTin();
    virtual void XuatThongTin();
    virtual double tinhLuong() = 0;
    virtual int getType() = 0;
    virtual ~NhanVien();
};

#endif