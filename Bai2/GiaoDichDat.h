#ifndef GIAODICHDAT_H
#define GIAODICHDAT_H


#include "GiaoDich.h"

class GiaoDichDat : public GiaoDich 
{
private:
    char type;
public:
    GiaoDichDat();
    GiaoDichDat(string,Date,char,double,double);
    GiaoDichDat(const GiaoDichDat& other);
    void NhapThongTinGiaoDich() override;
    void XuatThongTinGiaoDich() override;
    ~GiaoDichDat();
};

#endif