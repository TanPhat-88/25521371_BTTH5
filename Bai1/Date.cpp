#include <iostream>
#include "Date.h"
using namespace std;

/*
 * Input: Không có
 * Output: Không có
 * Logic: Khởi tạo đối tượng Date với ngày, tháng mặc định là 1 và năm là 0
 */
Date::Date() : d(1), m(1), y(0) {};

/*
 * Input: day (int) - ngày, month (int) - tháng, year (int) - năm
 * Output: Không có
 * Logic: Gán các giá trị truyền vào cho các thuộc tính d, m, y của đối tượng
 */
Date::Date(int day, int month, int year)
{
    d = day;
    m = month;
    y = year;
}

/*
 * Input: other (const Date&) - đối tượng Date khác cần copy
 * Output: Không có
 * Logic: Sao chép giá trị ngày, tháng, năm từ đối tượng other sang đối tượng hiện tại
 */
Date::Date(const Date& other)
{
    d = other.d;
    m = other.m;
    y = other.y;
}

/*
 * Input: Người dùng nhập vào 3 số nguyên từ bàn phím (ngày, tháng, năm)
 * Output: Không có
 * Logic: Đọc và lưu các giá trị ngày, tháng, năm người dùng nhập vào các biến d, m, y
 */
void Date::NhapNgayThangNam()
{
    cin >> d >> m >> y;
}

/*
 * Input: Không có
 * Output: In ra màn hình ngày tháng năm theo định dạng d/m/y
 * Logic: Sử dụng std::cout để xuất định dạng "d/m/y" ra màn hình
 */
void Date::XuatNgayThangNam()
{
    cout << d << "/" << m << "/" << y;
}

/*
 * Input: Không có
 * Output: Trả về giá trị của d (int)
 * Logic: Trả về giá trị thuộc tính ngày (d)
 */
int Date::getNgay() { return d;};

/*
 * Input: Không có
 * Output: Trả về giá trị của m (int)
 * Logic: Trả về giá trị thuộc tính tháng (m)
 */
int Date::getThang() { return m;};

/*
 * Input: Không có
 * Output: Trả về giá trị của y (int)
 * Logic: Trả về giá trị thuộc tính năm (y)
 */
int Date::getNam() { return y;};
