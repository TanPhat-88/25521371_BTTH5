#include <iostream>
#include "Date.h"
using namespace std;

/*
 * Input: Không có
 * Output: Khởi tạo đối tượng Date với d=1, m=1, y=0
 * Logic: Sử dụng initialization list để gán giá trị mặc định cho ngày, tháng, năm.
 */
Date::Date() : d(1), m(1), y(0) {};

/*
 * Input: day (int) - ngày, month (int) - tháng, year (int) - năm
 * Output: Khởi tạo đối tượng Date với các giá trị được truyền vào
 * Logic: Gán lần lượt tham số vào các thuộc tính tương ứng.
 */
Date::Date(int day, int month, int year)
{
    d = day;
    m = month;
    y = year;
}

/*
 * Input: other (const Date&) - đối tượng Date khác để sao chép
 * Output: Khởi tạo đối tượng Date sao chép từ other
 * Logic: Gán các giá trị ngày, tháng, năm từ đối tượng other sang đối tượng hiện tại.
 */
Date::Date(const Date& other)
{
    d = other.d;
    m = other.m;
    y = other.y;
}

/*
 * Input: Không có
 * Output: Hủy đối tượng Date
 * Logic: Hàm hủy mặc định, không cần dọn dẹp bộ nhớ động.
 */
Date::~Date() {}

/*
 * Input: Không có
 * Output: Không có
 * Logic: Yêu cầu người dùng nhập lần lượt ngày, tháng, năm từ bàn phím.
 */
void Date::NhapNgayThangNam()
{
    cin >> d >> m >> y;
}

/*
 * Input: Không có
 * Output: Không có
 * Logic: In ra màn hình ngày tháng năm theo định dạng d/m/y.
 */
void Date::XuatNgayThangNam()
{
    cout << d << "/" << m << "/" << y;
}

/*
 * Input: Không có
 * Output: Trả về giá trị ngày (int)
 * Logic: Trả về thuộc tính d.
 */
int Date::getNgay() { return d;};

/*
 * Input: Không có
 * Output: Trả về giá trị tháng (int)
 * Logic: Trả về thuộc tính m.
 */
int Date::getThang() { return m;};

/*
 * Input: Không có
 * Output: Trả về giá trị năm (int)
 * Logic: Trả về thuộc tính y.
 */
int Date::getNam() { return y;};
