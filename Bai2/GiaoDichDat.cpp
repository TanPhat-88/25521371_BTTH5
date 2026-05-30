#include <iostream>
#include <string>
#include "GiaoDichDat.h"
using namespace std;

/*
 * Input: Không có
 * Output: Khởi tạo đối tượng GiaoDichDat
 * Logic: Gọi hàm tạo mặc định, khởi tạo loại đất rỗng và diện tích, đơn giá, thành tiền bằng 0.
 */
GiaoDichDat::GiaoDichDat()
{
    maGiaoDich = " ";
    ngayGiaoDich = Date();
    type = ' ';
    dienTich = 0;
    donGia = 0;
    thanhTien = 0;
}

/*
 * Input: ma (string), date (Date), loai (char), S (double), gia (double)
 * Output: Khởi tạo đối tượng GiaoDichDat với dữ liệu truyền vào
 * Logic: Gán tham số cho thuộc tính và tính thành tiền tùy loại đất (loại A nhân 1.5, loại B/C nhân 1).
 */
GiaoDichDat::GiaoDichDat(string ma, Date date, char loai, double S, double gia)
{
    maGiaoDich = ma;
    ngayGiaoDich = date;
    type = loai;
    dienTich =  S;
    donGia = gia;
    if (type == 'A')
        thanhTien = 1.5 * donGia * dienTich;
    else if (type == 'B' || type == 'C')
        thanhTien = donGia * dienTich;
}

/*
 * Input: other (const GiaoDichDat&)
 * Output: Khởi tạo bản sao của đối tượng GiaoDichDat
 * Logic: Copy dữ liệu của tất cả các thuộc tính từ đối tượng other.
 */
GiaoDichDat::GiaoDichDat(const GiaoDichDat& other)
{
    maGiaoDich = other.maGiaoDich;
    ngayGiaoDich = other.ngayGiaoDich;
    type = other.type;
    dienTich = other.dienTich;
    donGia = other.donGia;
    thanhTien = other.thanhTien;
}

/*
 * Input: Không có
 * Output: Hủy đối tượng GiaoDichDat
 * Logic: Hàm hủy mặc định.
 */
GiaoDichDat::~GiaoDichDat() {}

/*
 * Input: Không có
 * Output: Không có
 * Logic: Nhập thông tin giao dịch chung, yêu cầu nhập loại đất hợp lệ (A, B hoặc C) và tính lại thành tiền.
 */
void GiaoDichDat::NhapThongTinGiaoDich()
{
    cout << "Nhap thong tin giao dich dat: \n";
    GiaoDich::NhapThongTinGiaoDich();
    do 
    {
        cout << "\nNhap loai dat (A,B hoac C): ";
        cin >> type;
        if (type != 'A' && type != 'B' && type != 'C')
            cout << "Loai dat khong hop le!"; 
    }
    while (type != 'A' && type != 'B' && type != 'C');
    if (type == 'A')
        thanhTien = 1.5 * donGia * dienTich;
    else    
        thanhTien = donGia * dienTich;
};

/*
 * Input: Không có
 * Output: Không có
 * Logic: In ra loại đất rồi gọi hàm xuất thông tin của lớp cha để hiển thị thông tin chung.
 */
void GiaoDichDat::XuatThongTinGiaoDich()
{
    cout << "Giao Dich Dat Loai: " << type << " | ";
    GiaoDich::XuatThongTinGiaoDich();
}
