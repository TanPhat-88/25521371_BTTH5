#ifndef KIEMCHUNGVIEN_H
#define KIEMCHUNGVIEN_H

#include "NhanVien.h"
class KiemChungVien : public NhanVien
{
private:
    int soLoiPhatHien;
public:
    KiemChungVien();
    ~KiemChungVien() override;

    void NhapThongTin() override;
    void XuatThongTin() override;
    double tinhLuong() override;
    int getType() override;
};

#endif 