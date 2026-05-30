#include "KhachHangA.h"

/*
 * Input: Không có
 * Output: Trả về số tiền mà khách hàng loại A phải thanh toán
 * Logic: 
 * - Tiền thanh toán cơ bản bằng (Số lượng hàng * Đơn giá hàng).
 * - Cộng thêm VAT 10% (tức nhân với 1.10).
 */
double KhachHangA::tinhTien() {
    // Tiền = Số lượng * Đơn giá + VAT (10%)
    return (soLuongHang * donGiaHang) * 1.10;
}