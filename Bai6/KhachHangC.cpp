#include "KhachHangC.h"

/*
 * Input: Không có
 * Output: Trả về số tiền mà khách hàng loại C phải thanh toán
 * Logic: 
 * - Do khách hàng C chỉ trả 50% tiền cơ bản, tính số tiền giảm bằng: (Số lượng * Đơn giá) * 0.50.
 * - Cộng thêm VAT 10% vào số tiền đã giảm này (tức nhân 1.10).
 */
double KhachHangC::tinhTien() {
    // Tiền = (Số lượng * Đơn giá) * 50% + VAT (10%)
    double tienGiam = (soLuongHang * donGiaHang) * 0.50;
    return tienGiam * 1.10;
}