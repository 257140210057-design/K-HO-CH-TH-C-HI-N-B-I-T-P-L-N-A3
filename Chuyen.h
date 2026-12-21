#ifndef CHUYEN_H
#define CHUYEN_H

#include "GiaoDich.h"
#include "Vi.h"
#include <string>

using namespace std;

class Chuyen : public GiaoDich {
private:
    Vi* viNguon;
    Vi* viDich;
    double soDuNguonCu;
    double daGiaoDichNguonCu;
    double soDuDichCu;
    double daGiaoDichDichCu;
    bool daThucHien;
    bool giaLapLoi; // Dùng để test khôi phục số dư khi lỗi giữa chừng

public:
    Chuyen(string maGD, Vi* nguon, Vi* dich, double soTien, string thoiGian = "", bool giaLapLoi = false);

    bool thucHien() override;
    bool hoanTac() override;
    string getMoTa() const override;

    Vi* getViNguon() const { return viNguon; }
    Vi* getViDich() const { return viDich; }
};

#endif
