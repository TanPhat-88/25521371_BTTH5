#include <iostream>
#include <string>
#include "GiaoDichNhaPho.h"
using namespace std;

/*
 * Input: Không có
 * Output: Khởi tạo đối tượng GiaoDichNhaPho
 * Logic: Gán giá trị mặc định cho thuộc tính đặc thù (loại nhà, địa chỉ rỗng) và các thuộc tính khác.
 */
GiaoDichNhaPho::GiaoDichNhaPho()
{
    maGiaoDich = " ";
    ngayGiaoDich = Date();
    type = "thuong";
    diaChi = " ";
    dienTich = 0;
    donGia = 0;
    thanhTien = 0;
}

/*
 * Input: ma (string), date (Date), loai (string), dc (string), S (double), gia (double)
 * Output: Khởi tạo đối tượng GiaoDichNhaPho với dữ liệu cho trước
 * Logic: Gán tham số vào thuộc tính, kiểm tra loại nhà (nếu "thuong" tính 90%, "cao cap" tính 100%).
 */
GiaoDichNhaPho::GiaoDichNhaPho(string ma, Date date, string loai,string dc,double S, double gia)
{
    maGiaoDich = ma;
    ngayGiaoDich = date;
    type = loai;
    dienTich =  S;
    donGia = gia;
    if (type == "thuong")
        thanhTien = 0.9 * donGia * dienTich;
    else if (type == "cao cap")
        thanhTien = donGia * dienTich;
}

/*
 * Input: other (const GiaoDichNhaPho&)
 * Output: Khởi tạo bản sao của đối tượng GiaoDichNhaPho
 * Logic: Copy dữ liệu của tất cả thuộc tính từ đối tượng other sang đối tượng hiện tại.
 */
GiaoDichNhaPho::GiaoDichNhaPho(const GiaoDichNhaPho& other)
{
    maGiaoDich = other.maGiaoDich;
    ngayGiaoDich = other.ngayGiaoDich;
    type = other.type;
    diaChi = other.diaChi;
    dienTich = other.dienTich;
    donGia = other.donGia;
    thanhTien = other.thanhTien;
}

/*
 * Input: Không có
 * Output: Hủy đối tượng GiaoDichNhaPho
 * Logic: Hàm hủy mặc định.
 */
GiaoDichNhaPho::~GiaoDichNhaPho() {}

/*
 * Input: Không có
 * Output: Không có
 * Logic: Nhập thông tin chung. Dùng vòng lặp kiểm tra đúng loại nhà phố ("thuong" hoặc "cao cap") để tính toán thành tiền.
 */
void GiaoDichNhaPho::NhapThongTinGiaoDich()
{
    cout << "Nhap thong tin giao dich nha pho: \n";
    GiaoDich::NhapThongTinGiaoDich();
    do 
    {
        cout << "\nNhap loai nha (cao cap/thuong): ";
        cin.ignore();
        getline(cin,type);
        if (type != "thuong" && type != "cao cap")
            cout << "Loai nha pho khong hop le!"; 
    }
    while (type != "thuong" && type != "cao cap");
    if (type == "thuong")
        thanhTien = 0.9 * donGia * dienTich;
    else    
        thanhTien = donGia * dienTich;
};

/*
 * Input: Không có
 * Output: Không có
 * Logic: In thông tin đặc thù loại nhà phố và địa chỉ, sau đó gọi hàm xuất của lớp cha.
 */
void GiaoDichNhaPho::XuatThongTinGiaoDich()
{
    cout << "Giao Dich Nha Pho Loai: " << type << " | Dia chi: " << diaChi << " | ";
    GiaoDich::XuatThongTinGiaoDich();
}
