#include "SinhVien.h"
#include "DaiHoc.h"
#include "CaoDang.h"
#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

int main()
{
    cout << fixed << setprecision(0);

    vector<SinhVien*> list;
    SinhVien* sv = nullptr;

    int n;
    cout << "So luong sinh vien: ";
    cin >> n;

    for (int i = 0; i < n; ++i)
    {
        int choice;
        cin >> choice;
        cin.ignore();
        if (choice == 1)
            sv = new CaoDang();
        else if (choice == 2)
            sv = new DaiHoc();
        sv->NhapThongTin();
        list.push_back(sv);
    }

    // Xuat ra danh sach sinh vien
    cout << "DANH SACH SINH VIEN UIT (2 HE CAO DANG VA DAI HOC): \n";
    for (int i = 0; i < n; ++i)
        list[i]->XuatThongTin();

    int sl_daihoc_ktn = 0, sl_cd_ktn = 0;
    // Xuat ra danh sach sinh vien du dieu kien tot nghiep:
    cout << "DANH SACH SINH VIEN UIT DU DIEU KIEN TOT NGHIEP: \n";
    for (int i = 0; i < n; ++i)
    {
        if (list[i]->XetTotNghiep())
            list[i]->XuatThongTin();
    }

    // Khong du dieu kien tot nghiep
    cout << "DANH SACH SINH VIEN UIT KHONG DU DIEU KIEN TOT NGHIEP\n";
    for (int i = 0; i < n; ++i)
    {
        if (!list[i]->XetTotNghiep())
        {
            list[i]->XuatThongTin();
            if (list[i]->getType() == 1) sl_cd_ktn++;
            else sl_daihoc_ktn++;
        }
    }

    cout << "SO LUONG SINH VIEN CAO DANG KHONG DU DIEU KIEN TOT NGHIEP: " << sl_cd_ktn;
    cout << "\nSO LUONG SINH VIEN DAI HOC KHONG DU DIEU KIEN TOT NGHIEP: " << sl_daihoc_ktn;
}