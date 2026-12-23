#include "Chuyen.h"
#include <iostream>
#include <iomanip>


Chuyen::Chuyen(string maGD, Vi* nguon, Vi* dich, double tien, string tg, bool loi)
    : GiaoDich(ma, tien, tg),
      vinguon(nguon), vidich(dich),
      sodunguoncu(0), dagiaodichnguoncu(0),
      sodudichcu(0), dagiaodichdichcu(0),
      dathuchien(false), giagaploi(gialaploi) {}

bool Chuyen::thucHien() {
   if (dathuchien || vinguon == nullptr || vidich == nullptr ||
        vinguon == vidich || !isfinite(sotien) || sotien <= 0 ||
        sotien > vinguon->getSoDu() || !vinguon->kiemTraHanMuc(sotien)) {
        return false;
    }
    // Lưu trạng thái cũ để khôi phục nếu lỗi giữa chừng (Rollback)
    sodunguoncu = vinguon->getSoDu();
    dagiaodichnguoncu = vinguon->getDaGiaoDichHomNay();
    sodudichcu = viDich->getSoDu();
    dagiaodichdichcu = vidich->getDaGiaoDichHomNay();
 if (!vinguon->truTien(sotien, true)) return false;

    if (gialaploi || !vidich->congTien(sotien)) {
        vinguon->khoiPhucSoDu(sodunguoncu, dagiaodichnguoncu);
        vidich->khoiPhucSoDu(sodudichcu, dagiaodichdichcu);
        return false;
    }

    dathuchien = true;
    return true;
}

bool Chuyen::hoanTac() {
    if (!dathuchien || vinguon == nullptr || vidich == nullptr) return false;
    vinguon->khoiPhucSoDu(sodunguoncu, dagiaodichnguoncu);
    vidich->khoiPhucSoDu(sodudichcu, dagiaodichdichcu);
    dathuchien = false;
    return true;
}

string Chuyen::getMoTa() const {
    return "Chuyen " + to_string((long long)sotien) + " VND: " +
           (vinguon ? vinguon->getMaVi() : "N/A") + " -> " +
           (vidich ? vidich->getMaVi() : "N/A");
}
   
