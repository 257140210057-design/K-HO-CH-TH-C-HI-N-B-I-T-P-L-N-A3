#include "Vi.h"
#include <iomanip>

// --- Cài đặt lớp Vi ---
Vi::Vi(string ma, string ten, double du)
    : maVi(ma), tenChuVi(ten), soDu(du >= 0 ? du : 0.0), daGiaoDichHomNay(0.0) {}

string Vi::getMaVi() const { return maVi; }
string Vi::getTenChuVi() const { return tenChuVi; }
double Vi::getSoDu() const { return soDu; }
double Vi::getDaGiaoDichHomNay() const { return daGiaoDichHomNay; }

bool Vi::kiemTraHanMuc(double soTien) const {
    if (soTien <= 0) return false;
    return (daGiaoDichHomNay + soTien) <= getHanMucNgay();
}

bool Vi::congTien(double soTien) {
    if (soTien <= 0) return false;
    soDu += soTien;
    return true;
}

bool Vi::truTien(double soTien, bool tinhVaoHanMuc) {
    if (soTien <= 0 || soTien > soDu) return false;
    if (tinhVaoHanMuc && !kiemTraHanMuc(soTien)) return false;

    soDu -= soTien;
    if (tinhVaoHanMuc) {
        daGiaoDichHomNay += soTien;
    }
    return true;
}

void Vi::khoiPhucSoDu(double soDuCu, double daGiaoDichCu) {
    soDu = soDuCu;
    daGiaoDichHomNay = daGiaoDichCu;
}

void Vi::resetHanMucNgay() {
    daGiaoDichHomNay = 0.0;
}

void Vi::hienThiThongTin() const {
    cout << fixed << setprecision(0);
    cout << "----------------------------------------\n";
    cout << "Loai vi        : " << getLoaiVi() << "\n";
    cout << "Ma vi          : " << maVi << "\n";
    cout << "Chu vi         : " << tenChuVi << "\n";
    cout << "So du          : " << soDu << " VND\n";
    cout << "Han muc/ngay   : " << getHanMucNgay() << " VND\n";
    cout << "Da dung hom nay: " << daGiaoDichHomNay << " VND\n";
    cout << "----------------------------------------\n";
}

// --- Cài đặt ViCaNhan ---
ViCaNhan::ViCaNhan(string ma, string ten, double du) : Vi(ma, ten, du) {}
double ViCaNhan::getHanMucNgay() const { return HAN_MUC; }
string ViCaNhan::getLoaiVi() const { return "Vi Ca Nhan"; }

// --- Cài đặt ViDoanhNghiep ---
ViDoanhNghiep::ViDoanhNghiep(string ma, string ten, double du) : Vi(ma, ten, du) {}
double ViDoanhNghiep::getHanMucNgay() const { return HAN_MUC; }
string ViDoanhNghiep::getLoaiVi() const { return "Vi Doanh Nghiep"; }

// --- Cài đặt ViDoanhNghiepLon ---
ViDoanhNghiepLon::ViDoanhNghiepLon(string ma, string ten, double du) : Vi(ma, ten, du) {}
double ViDoanhNghiepLon::getHanMucNgay() const { return HAN_MUC; }
string ViDoanhNghiepLon::getLoaiVi() const { return "Vi Doanh Nghiep Lon"; }
