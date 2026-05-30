#ifndef DATE_H
#define DATE_H

class Date 
{
private:
    int d,m,y;
public: 
    Date();
    Date(int,int,int);
    Date(const Date& other);
    void NhapNgayThangNam();
    void XuatNgayThangNam();
    int getNgay();
    int getThang();
    int getNam();
    ~Date();
};

#endif