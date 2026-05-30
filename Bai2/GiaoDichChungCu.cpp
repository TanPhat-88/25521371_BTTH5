#include "GiaoDichChungCu.h"
#include <iostream>
#include <string>
using namespace std;

/*
 * Input: Không có
 * Output: Khởi tạo đối tượng GiaoDichChungCu
 * Logic: Gán giá trị mặc định cho mã căn, vị trí tầng = 1, và các thuộc tính khác.
 */
GiaoDichChungCu::GiaoDichChungCu()
{
    maGiaoDich = " ";
    ngayGiaoDich = Date();
    donGia = 0;
    maCan = " ";
    viTriTang = 1;
    dienTich = 0;
    thanhTien = 0;
}

/*
 * Input: ma (string), date (Date), gia (double), mc (string), vtt (int), S (double)
 * Output: Khởi tạo đối tượng GiaoDichChungCu có tham số
 * Logic: Tính thành tiền dựa trên vị trí tầng (tầng 1 gấp đôi, tầng 2-14 nhân 1, từ tầng 15 trở lên nhân 1.2).
 */
GiaoDichChungCu::GiaoDichChungCu(string ma, Date date, double gia, string mc, int vtt, double S)
{
    maGiaoDich = ma;
    ngayGiaoDich = date;
    donGia = gia;
    maCan = mc;
    viTriTang = vtt;
    dienTich = S;
    if (viTriTang == 1)
        thanhTien = 2 * dienTich * donGia;
    else if (viTriTang > 1 && viTriTang < 15)
        thanhTien = dienTich * donGia;
    else
        thanhTien= 1.2 * dienTich * donGia;
}

/*
 * Input: other (const GiaoDichChungCu&)
 * Output: Khởi tạo sao chép đối tượng GiaoDichChungCu
 * Logic: Gán thuộc tính của đối tượng other sang đối tượng hiện tại.
 */
GiaoDichChungCu::GiaoDichChungCu(const GiaoDichChungCu& other)
{
    maGiaoDich = other.maGiaoDich;
    ngayGiaoDich = other.ngayGiaoDich;
    donGia = other.donGia;
    maCan = other.maCan;
    viTriTang = other.viTriTang;
    dienTich = other.dienTich;
    thanhTien = other.thanhTien;
}

/*
 * Input: Không có
 * Output: Hủy đối tượng GiaoDichChungCu
 * Logic: Hàm hủy mặc định.
 */
GiaoDichChungCu::~GiaoDichChungCu() {}

/*
 * Input: Không có
 * Output: Không có
 * Logic: Yêu cầu nhập mã căn, tầng. Gọi hàm nhập lớp cha và tính lại thành tiền dựa trên hệ số vị trí tầng.
 */
void GiaoDichChungCu::NhapThongTinGiaoDich()
{
    cout << "Nhap thong tin giao dich can ho chung cu: \n";
    cout << "Nhap ma can: "; cin >> maCan;
    cout << "Nhap vi tri tang: "; cin >> viTriTang;
    GiaoDich::NhapThongTinGiaoDich();
    if (viTriTang == 1)
        thanhTien = 2 * dienTich * donGia;
    else if (viTriTang > 1 && viTriTang < 15)
        thanhTien = dienTich * donGia;
    else
        thanhTien = 1.2 * dienTich * donGia;
}

/*
 * Input: Không có
 * Output: Không có
 * Logic: In thông tin đặc thù của chung cư rồi gọi hàm xuất thông tin của lớp cha.
 */
void GiaoDichChungCu::XuatThongTinGiaoDich()
{
    cout << "GD chung cu | Ma can: " << maCan << " | Tang: " << viTriTang << " | ";
    GiaoDich::XuatThongTinGiaoDich();
}