
#ifndef GIAODICHFACTORY_H
#define GIAODICHFACTORY_H

#include "GiaoDich.h"
#include "Vi.h"
#include <string>

using namespace std;

class GiaoDichFactory {
public:
    // Tao giao dich nap tien
    static GiaoDich* taoNap(
        string maGD,
        Vi* vi,
        double soTien
    );

    // Tao giao dich nap tien tu the
    static GiaoDich* taoNapTuThe(
        string maGD,
        Vi* vi,
        double soTien,
        string maThe
    );

    // Tao giao dich rut tien
    static GiaoDich* taoRut(
        string maGD,
        Vi* vi,
        double soTien
    );

    // Tao giao dich chuyen tien
    static GiaoDich* taoChuyen(
        string maGD,
        Vi* viNguon,
        Vi* viDich,
        double soTien
    );
};

#endif

