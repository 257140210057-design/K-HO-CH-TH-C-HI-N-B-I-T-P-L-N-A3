
#include "HeThongVi.h"
#include <iostream>

using namespace std;

// Ham tao
HeThongVi::HeThongVi() {
}

// Ham huy
HeThongVi::~HeThongVi() 
{
    for (Vi* vi : danhSachVi) {
        delete vi;
    }

    danhSachVi.clear();
}

// Them vi vao danh sach
bool HeThongVi::themVi(Vi* vi) 
{
    if (vi == nullptr) {
        cout << "Vi khong hop le!\n";
        return false;
    }

    if (timViTheoMa(vi->getMaVi()) != nullptr) {
        cout << "Ma vi da ton tai!\n";
        return false;
    }

    danhSachVi.push_back(vi);

    cout << "Them vi thanh cong!\n";
    return true;
}

// Tim vi theo ma
Vi* HeThongVi::timViTheoMa(string ma) 
{
    for (Vi* vi : danhSachVi) {
        if (vi->getMaVi() == ma) {
            return vi;
        }
    }

    return nullptr;
}

// Xoa vi theo ma
bool HeThongVi::xoaViTheoMa(string ma) 
{
    for (size_t i = 0; i < danhSachVi.size(); i++) 
    {
        if (danhSachVi[i]->getMaVi() == ma) {
            delete danhSachVi[i];

            danhSachVi.erase(danhSachVi.begin() + i);

            cout << "Xoa vi thanh cong!\n";
            return true;
        }
    }

    cout << "Khong tim thay vi!\n";
    return false;
}

// Hien thi danh sach vi
void HeThongVi::hienThiDanhSachVi() const 
{
    if (danhSachVi.empty()) {
        cout << "Danh sach vi dang trong!\n";
        return;
    }

    cout << "\n===== DANH SACH VI =====\n";
    for (Vi* vi : danhSachVi) {
        vi->hienThiThongTin();
    }
}

// Dem so luong vi
int HeThongVi::soLuongVi() const 
{
    return static_cast<int>(danhSachVi.size());
}

