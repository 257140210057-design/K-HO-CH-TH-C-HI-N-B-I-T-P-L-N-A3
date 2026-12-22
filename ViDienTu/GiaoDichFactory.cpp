
#include "GiaoDichFactory.h"
#include "Nap.h"
#include "NapTuThe.h"
#include "Rut.h"
#include "Chuyen.h"

// Tao giao dich nap tien
GiaoDich* GiaoDichFactory::taoNap(
    string maGD,
    Vi* vi,
    double soTien
) {
    if (vi == nullptr || soTien <= 0) {
        return nullptr;
    }

    return new Nap(maGD, vi, soTien);
}

// Tao giao dich nap tien tu the
GiaoDich* GiaoDichFactory::taoNapTuThe(
    string maGD,
    Vi* vi,
    double soTien,
    string maThe
) {
    if (vi == nullptr || soTien <= 0 || maThe.empty()) {
        return nullptr;
    }

    return new NapTuThe(maGD, vi, soTien, maThe);
}

// Tao giao dich rut tien
GiaoDich* GiaoDichFactory::taoRut(
    string maGD,
    Vi* vi,
    double soTien
) {
    if (vi == nullptr || soTien <= 0) {
        return nullptr;
    }

    return new Rut(maGD, vi, soTien);
}

// Tao giao dich chuyen tien
GiaoDich* GiaoDichFactory::taoChuyen(
    string maGD,
    Vi* viNguon,
    Vi* viDich,
    double soTien
) {
    if (viNguon == nullptr || viDich == nullptr ||
        viNguon == viDich || soTien <= 0) {
        return nullptr;
    }

    return new Chuyen(maGD, viNguon, viDich, soTien);
}

