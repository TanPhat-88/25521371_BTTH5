#ifndef GIAODICH_H
#define GIAODICH_H

#include <string>
#include "Date.h"
using namespace std;

class GiaoDich 
{
protected:
    string maGiaoDich;
    Date ngayGiaoDich;
    double donGia;
    double dienTich;
    double thanhTien;
public:
    GiaoDich();
    GiaoDich(string,Date,double,double,double);
    GiaoDich(const GiaoDich& other);
    virtual void NhapThongTinGiaoDich();
    virtual void XuatThongTinGiaoDich();
    double getThanhTien();
    Date getNgayGiaoDich();
    virtual ~GiaoDich();
};
#endif