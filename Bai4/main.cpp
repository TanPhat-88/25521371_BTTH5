#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
#include <climits>
#include "NhanVien.h"
#include "LapTrinhVien.h"
#include "KiemChungVien.h"

using namespace std;

int main()
{
    cout << fixed << setprecision(0);

    vector<NhanVien*> list;

    // NhapThongTin
    NhanVien* nv = nullptr;
    cout << "Nhap so luong nhan vien: \n";
    int n; cin >> n;

    for (int i = 0; i < n; ++i)
    {
        int choice;
        cout << "Nhap lua chon: (1 - LTV ; 2 - KCV): ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) 
            nv = new LapTrinhVien();
        else if (choice == 2)
            nv = new KiemChungVien();
        
        nv ->NhapThongTin();
        list.push_back(nv);
    }

    // XuatDanhSach & Tinh toan

    double tongLuong = 0, trungBinhLuong;
    double minLuong = LONG_LONG_MAX;
    double maxLuong = LONG_LONG_MIN;
    double maxLuongLTV = LONG_LONG_MIN;
    double minLuongKCV = LONG_LONG_MAX;
    for (int i = 0; i < n; ++i)
    {
        list[i]->XuatThongTin();
        tongLuong += list[i]->tinhLuong();
        if (list[i]->tinhLuong() > maxLuong)
            maxLuong = list[i]->tinhLuong();
        if (list[i]->tinhLuong() < minLuong)
            minLuong = list[i]->tinhLuong();
        if (list[i]->getType() == 1 && list[i]->tinhLuong() > maxLuongLTV)
            maxLuongLTV = list[i]->tinhLuong();
        if (list[i]->getType() == 2 && list[i]->tinhLuong() < minLuongKCV)
            minLuongKCV = list[i]->tinhLuong();
    }

    trungBinhLuong = tongLuong / list.size();
    
    // Xuat Thong Ke

    cout << "\n=== DANH SACH NHAN VIEN CO LUONG THAP HON TRUNG BINH ===\n";
    for (int i = 0; i < n; ++i)
    {
        if (list[i]->tinhLuong() < trungBinhLuong)
            list[i]->XuatThongTin();
    }

    cout << "\n=== DANH SACH NHAN VIEN CO LUONG CAO NHAT ===\n";
    for (int i = 0; i < n; ++i)
    {
        if (list[i]->tinhLuong() == maxLuong)
            list[i]->XuatThongTin();
    }

    cout << "\n=== DANH SACH NHAN VIEN CO LUONG THAP NHAT ===\n";
    for (int i = 0; i < n; ++i)
    {
        if (list[i]->tinhLuong() == minLuong)
            list[i]->XuatThongTin();
    }

    cout << "\n=== DANH SACH LAP TRINH VIEN CO LUONG CAO NHAT ===\n";
    for (int i = 0; i < n; ++i)
    {
        if (list[i]->getType() == 1 && list[i]->tinhLuong() == maxLuongLTV)
            list[i]->XuatThongTin();
    }

    cout << "\n=== DANH SACH KIEM CHUNG VIEN CO LUONG THAP NHAT ===\n";
    for (int i = 0; i < n; ++i)
    {
        if (list[i]->getType() == 2 && list[i]->tinhLuong() == minLuongKCV)
            list[i]->XuatThongTin();
    }

    return 0;
}