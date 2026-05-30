#include <iostream>
#include <string>
#include "GiaoDich.h"
using namespace std;

/*
 * Input: Không có
 * Output: Khởi tạo đối tượng GiaoDich
 * Logic: Gán giá trị mặc định cho các thuộc tính: mã rỗng, ngày mặc định, đơn giá/diện tích/thành tiền bằng 0.
 */
GiaoDich::GiaoDich()
{
    maGiaoDich = " ";
    ngayGiaoDich = Date();
    donGia = 0;
    dienTich = 0;
    thanhTien = 0;
}

/*
 * Input: ma (string), date (Date), gia (double), S (double), tien (double)
 * Output: Khởi tạo đối tượng GiaoDich với các tham số đầu vào
 * Logic: Gán các tham số đầu vào cho các thuộc tính tương ứng của lớp.
 */
GiaoDich::GiaoDich(string ma, Date date, double gia, double S, double tien)
{
    maGiaoDich = ma;
    ngayGiaoDich = date;
    donGia = gia;
    dienTich = S;
    thanhTien = tien;
}

/*
 * Input: other (const GiaoDich&) - đối tượng giao dịch cần sao chép
 * Output: Khởi tạo đối tượng GiaoDich sao chép
 * Logic: Gán các thuộc tính từ đối tượng other sang đối tượng hiện tại.
 */
GiaoDich::GiaoDich(const GiaoDich& other)
{
    maGiaoDich = other.maGiaoDich;
    ngayGiaoDich = other.ngayGiaoDich;
    donGia = other.donGia;
    dienTich = other.dienTich;
    thanhTien =  other.thanhTien;
}

/*
 * Input: Không có
 * Output: Hủy đối tượng GiaoDich
 * Logic: Hàm hủy mặc định do không dùng cấp phát động.
 */
GiaoDich::~GiaoDich() {}

/*
 * Input: Không có
 * Output: Không có
 * Logic: Lần lượt yêu cầu người dùng nhập mã, ngày giao dịch, đơn giá và diện tích từ bàn phím.
 */
void GiaoDich::NhapThongTinGiaoDich()
{
    cout << "Nhap ma giao dich: "; cin >> maGiaoDich;
    cout << "Nhap ngay/thang/nam thuc hien giao dich:";
    ngayGiaoDich.NhapNgayThangNam();
    cout << "\nNhap don gia giao dich:"; cin >> donGia;
    cout << "Nhap dien tich:"; cin >> dienTich;
}

/*
 * Input: Không có
 * Output: Không có
 * Logic: In thông tin mã giao dịch, ngày giao dịch, đơn giá, diện tích và thành tiền ra màn hình.
 */
void GiaoDich::XuatThongTinGiaoDich()
{
    cout << maGiaoDich << " | ";
    ngayGiaoDich.XuatNgayThangNam();
    cout <<  " | " << donGia << " | " << dienTich << " | " << thanhTien;
}

/*
 * Input: Không có
 * Output: Trả về thành tiền (double)
 * Logic: Trả về giá trị của thuộc tính thanhTien.
 */
double GiaoDich::getThanhTien() 
{
    return thanhTien;
}

/*
 * Input: Không có
 * Output: Trả về đối tượng Date
 * Logic: Trả về đối tượng ngayGiaoDich đại diện cho ngày thực hiện giao dịch.
 */
Date GiaoDich::getNgayGiaoDich()
{
    return ngayGiaoDich;
}
