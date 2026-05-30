#ifndef GDCHUNGCU_H
#define GDCHUNGCU_H

#include "GiaoDich.h"
using namespace std;

class GiaoDichChungCu : public GiaoDich
{
private:
    string maCan;
    int viTriTang;
public:
    GiaoDichChungCu();
    GiaoDichChungCu(string,Date,double,string,int,double);
    GiaoDichChungCu(const GiaoDichChungCu& other);
    void NhapThongTinGiaoDich() override;
    void XuatThongTinGiaoDich() override;
    ~GiaoDichChungCu();
};

#endif