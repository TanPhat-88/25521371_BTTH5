#ifndef KHACHHANG_H
#define KHACHHANG_H
#include <string>
#include <fstream>
#include <iostream>

using namespace std;

class KhachHang {
protected:
    string tenKhachHang;
    double soLuongHang;
    double donGiaHang;
public:
    KhachHang();
    virtual ~KhachHang();
    
    virtual void nhap(ifstream& in);
    virtual double tinhTien() = 0; // Phương thức thuần ảo (Pure virtual)
    
    string getTen() const;
};
#endif