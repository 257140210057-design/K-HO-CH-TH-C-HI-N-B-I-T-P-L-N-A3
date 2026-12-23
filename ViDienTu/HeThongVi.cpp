
#include "HeThongVi.h"
#include <iostream>

using namespace std;

// Ham tao
HeThongVi::HeThongVi() 
{
}

// Ham huy
HeThongVi::~HeThongVi() 
{
    for (Vi* vi : danhSachVi)
        delete vi;
    danhSachVi.clear();
}

// Them vi vao danh sach
bool HeThongVi::themVi(Vi* vi) {
    if (vi == nullptr || timViTheoMa(vi->getMaVi()) != nullptr) return false;
    danhsachvi.push_back(vi);
    return true;

// Tim vi theo ma
Vi* HeThongVi::timViTheoMa(string ma) const {
    for (Vi* vi : danhSachVi) 
    {
        if (vi != nullptr && vi -> getMaVi() == ma) return vi;
    }     
    return nullptr;
}


bool HeThongVi::xoaViTheoMa(string ma) {
    for (size_t i = 0; i < danhsachvi.size(); ++i) {
        if (danhsachvi[i]->getMaVi() == ma) {
            delete danhsachvi[i];
            danhsachvi.erase(danhsachvi.begin() + i);
            return true;
        }
    }
    return false;
}

// Hien thi danh sach vi
void HeThongVi::hienThiDanhSachVi() const 
    {
    if (danhSachVi.empty()) 
    {
        cout << "Danh sach vi dang trong!\n";
        return;
    }

    cout << "\n===== DANH SACH VI =====\n";
    for (Vi* vi : danhSachVi) vi->hienThiThongTin();
    }

// Dem so luong vi
int HeThongVi::soLuongVi() const {
    return static_cast<int>(danhSachVi.size());
}

