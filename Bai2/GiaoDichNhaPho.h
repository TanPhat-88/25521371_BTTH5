#ifndef GDNHAPHO_H
#define GDNHAPHO_H

#include "GiaoDich.h"
using namespace std;

class GiaoDichNhaPho : public GiaoDich 
{
private:
    string type;
    string diaChi;
public:
    GiaoDichNhaPho();
    GiaoDichNhaPho(string,Date,string,string,double,double);
    GiaoDichNhaPho(const GiaoDichNhaPho& other);
    void NhapThongTinGiaoDich() override;
    void XuatThongTinGiaoDich() override;
    ~GiaoDichNhaPho();
};
#endif