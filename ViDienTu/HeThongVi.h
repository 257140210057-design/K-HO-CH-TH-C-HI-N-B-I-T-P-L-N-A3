#ifndef HETHONGVI_H
#define HETHONGVI_H

#include "Vi.h"
#include <vector>
#include <string>

using namespace std;

class HeThongVi {
private:
    vector<Vi*> danhSachVi;

public:
    // Ham tao va ham huy
    HeThongVi();
    ~HeThongVi();

    // Cac chuc nang quan ly vi
    bool themVi(Vi* vi);
    Vi* timViTheoMa(string ma);
    bool xoaViTheoMa(string ma);
    void hienThiDanhSachVi() const;
    int soLuongVi() const;
};

#endif

