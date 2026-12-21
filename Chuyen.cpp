#include "Chuyen.h"
#include <iostream>
#include <iomanip>

using namespace std;

Chuyen::Chuyen(string maGD, Vi* nguon, Vi* dich, double soTien, string thoiGian, bool giaLapLoi)
    : GiaoDich(maGD, soTien, thoiGian),
      viNguon(nguon), viDich(dich),
      soDuNguonCu(0), daGiaoDichNguonCu(0),
      soDuDichCu(0), daGiaoDichDichCu(0),
      daThucHien(false), giaLapLoi(giaLapLoi) {}

bool Chuyen::thucHien() {
    // Kiểm tra điều kiện hợp lệ
    if (!viNguon || !viDich) {
        cout << "Loi: Vi nguon hoac vi dich khong ton tai!\n";
        return false;
    }
    if (viNguon == viDich) {
        cout << "Loi: Khong the chuyen tien cho chinh minh!\n";
        return false;
    }
    if (soTien <= 0) {
        cout << "Loi: So tien chuyen phai lon hon 0!\n";
        return false;
    }
    if (soTien > viNguon->getSoDu()) {
        cout << "Loi: So du vi nguon khong du!\n";
        return false;
    }
    if (!viNguon->kiemTraHanMuc(soTien)) {
        cout << "Loi: Vuot han muc giao dich ngay cua vi nguon!\n";
        return false;
    }

    // Lưu trạng thái cũ để khôi phục nếu lỗi giữa chừng (Rollback)
    soDuNguonCu = viNguon->getSoDu();
    daGiaoDichNguonCu = viNguon->getDaGiaoDichHomNay();
    soDuDichCu = viDich->getSoDu();
    daGiaoDichDichCu = viDich->getDaGiaoDichHomNay();

    // Bước 1: Trừ tiền ở ví nguồn
    if (!viNguon->truTien(soTien, true)) {
        cout << "Loi: Khong the tru tien tu vi nguon!\n";
        return false;
    }

    // Bước 2: Cộng tiền ở ví đích (kiểm tra lỗi giữa chừng)
    bool congThanhCong = false;
    if (!giaLapLoi) {
        congThanhCong = viDich->congTien(soTien);
    }

    if (!congThanhCong) {
        // Khôi phục lại số dư ban đầu cho cả hai ví (nguyên tắc nguyên tử)
        viNguon->khoiPhucSoDu(soDuNguonCu, daGiaoDichNguonCu);
        viDich->khoiPhucSoDu(soDuDichCu, daGiaoDichDichCu);
        cout << "Loi giua chung khi cong tien vao vi dich! Da khoi phuc so du hai vi.\n";
        return false;
    }

    daThucHien = true;
    cout << fixed << setprecision(0);
    cout << "Chuyen thanh cong " << soTien << " VND tu "
         << viNguon->getMaVi() << " sang " << viDich->getMaVi() << ".\n";
    return true;
}

bool Chuyen::hoanTac() {
    if (!daThucHien) {
        cout << "Loi: Giao dich chua thuc hien nen khong the hoan tac!\n";
        return false;
    }

    // Khôi phục lại số dư và hạn mức trước khi chuyển cho cả hai ví
    viNguon->khoiPhucSoDu(soDuNguonCu, daGiaoDichNguonCu);
    viDich->khoiPhucSoDu(soDuDichCu, daGiaoDichDichCu);
    daThucHien = false;

    cout << "Da hoan tac giao dich chuyen tien [" << maGD << "] thanh cong!\n";
    return true;
}

string Chuyen::getMoTa() const {
    string maNguon = viNguon ? viNguon->getMaVi() : "N/A";
    string maDich = viDich ? viDich->getMaVi() : "N/A";
    return "Chuyen " + to_string((long long)soTien) + " VND: " + maNguon + " -> " + maDich;
}
