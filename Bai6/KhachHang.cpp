#include "KhachHang.h"

/*
 * Input: Không có
 * Output: Khởi tạo đối tượng KhachHang
 * Logic: Đặt chuỗi tên khách hàng rỗng, số lượng hàng và đơn giá bằng 0
 */
KhachHang::KhachHang() : tenKhachHang(""), soLuongHang(0), donGiaHang(0) {}

/*
 * Input: Không có
 * Output: Hủy đối tượng KhachHang
 * Logic: Phương thức hủy ảo (virtual destructor) đảm bảo gọi đúng destructor của các lớp dẫn xuất (nếu có) và tránh rò rỉ bộ nhớ.
 */
KhachHang::~KhachHang() {}

/*
 * Input: Tham chiếu đến đối tượng ifstream (in) đang đọc file
 * Output: Cập nhật thông tin cho đối tượng KhachHang
 * Logic: 
 * - Sử dụng ký tự báo ws để xóa khoảng trắng hoặc ký tự newline bị dư trong buffer.
 * - Dùng getline để đọc toàn bộ phần còn lại trên dòng làm tên khách hàng.
 * - Đọc tiếp 2 giá trị số cho số lượng hàng và đơn giá hàng.
 */
void KhachHang::nhap(ifstream& in) {
    in >> ws; // Xóa khoảng trắng và ký tự newline thừa trước khi đọc chuỗi
    getline(in, tenKhachHang);
    in >> soLuongHang >> donGiaHang;
}

/*
 * Input: Không có
 * Output: Trả về tên của khách hàng
 * Logic: Trả về giá trị của biến thành viên tenKhachHang.
 */
string KhachHang::getTen() const {
    return tenKhachHang;
}