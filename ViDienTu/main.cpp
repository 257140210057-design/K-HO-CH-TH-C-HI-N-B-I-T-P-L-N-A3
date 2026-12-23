#include <iostream>
#include <limits>
#include <string>
#include <cmath>
#include <iomanip>

#include "NguoiDung.h"
#include "HeThongVi.h"
#include "Vi.h"
#include "GiaoDich.h"
#include "GiaoDichFactory.h"
#include "LichSu.h"

using namespace std;

void hienThiMenu() {
    cout << "\n========== HE THONG VI DIEN TU ==========\n";
    cout << "1. Quan ly nguoi dung\n";
    cout << "2. Quan ly vi\n";
    cout << "3. Thuc hien giao dich\n";
    cout << "4. Xem lich su giao dich\n";
    cout << "5. Xem sao ke\n";
    cout << "6. Hoan tac giao dich gan nhat\n";
    cout << "0. Thoat chuong trinh\n";
    cout << "=========================================\n";
    cout << "Nhap lua chon: ";
}

int nhapSoNguyen(string thongbao) {
    int n;
    while (true) {
        cout << thongbao;
        if (cin >> n) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return n;
        }
        cout << "Du lieu khong hop le! Vui long nhap so nguyen.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

double nhapSoTien(string thongbao, bool chapNhanSoKhong = false) {
    double sotien;
    while (true) {
        cout << thongbao;
        if (cin >> sotien) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (isfinite(sotien) && (chapNhanSoKhong ? sotien >= 0 : sotien > 0)) {
                return sotien;
            }
        } else {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "So tien khong hop le! Vui long nhap lai.\n";
    }
}

string nhapChuoi(string thongbao) {
    string s;
    do {
        cout << thongbao;
        getline(cin, s);
        if (s.empty()) cout << "Du lieu khong duoc de trong!\n";
    } while (s.empty());
    return s;
}

void taoViMoi(HeThongVi& hethong) {
    cout << "\n===== TAO VI MOI =====\n";
    cout << "1. Vi ca nhan\n2. Vi doanh nghiep\n3. Vi doanh nghiep lon\n";
    int loaivi = nhapSoNguyen("Chon loai vi: ");
    if (loaivi < 1 || loaivi > 3) {
        cout << "Loai vi khong hop le!\n";
        return;
    }

    string mavi = nhapChuoi("Nhap ma vi: ");
    string tenchuvi = nhapChuoi("Nhap ten chu vi: ");
    double sodu = nhapSoTien("Nhap so du ban dau (co the bang 0): ", true);

    Vi* viMoi = nullptr;
    if (loaivi == 1) viMoi = new ViCaNhan(mavi, tenchuvi, sodu);
    else if (loaivi == 2) viMoi = new ViDoanhNghiep(mavi, tenchuvi, sodu);
    else viMoi = new ViDoanhNghiepLon(mavi, tenchuvi, sodu);

    if (hethong.themVi(viMoi)) cout << "Tao vi thanh cong!\n";
    else {
        delete viMoi;
        cout << "Tao vi that bai: ma vi da ton tai hoac du lieu khong hop le!\n";
    }
}

void quanLyVi(HeThongVi& hethong) {
    cout << "\n========== QUAN LY VI ==========\n";
    cout << "1. Tao vi moi\n";
    cout << "2. Hien thi danh sach vi\n";
    cout << "3. Tim vi theo ma\n";
    cout << "0. Quay lai\n";

    int luachon = nhapSoNguyen("Nhap lua chon: ");
    if (luachon == 1) taoViMoi(hethong);
    else if (luachon == 2) hethong.hienThiDanhSachVi();
    else if (luachon == 3) {
        string mavi = nhapChuoi("Nhap ma vi can tim: ");
        Vi* vi = hethong.timViTheoMa(mavi);
        if (vi == nullptr) cout << "Khong tim thay vi!\n";
        else vi->hienThiThongTin();
    }
    else if (luachon != 0) cout << "Lua chon khong hop le!\n";
}

void thucHienGiaoDich(HeThongVi& hethong, LichSu& lichsu) {
    cout << "\n========== CAC LOAI GIAO DICH ==========\n";
    cout << "1. Nap tien\n";
    cout << "2. Nap tien bang the\n";
    cout << "3. Rut tien\n";
    cout << "4. Chuyen tien\n";
    cout << "0. Quay lai menu chinh\n";

    int luachon = nhapSoNguyen("Nhap lua chon: ");
    if (luachon == 0) return;
    if (luachon < 1 || luachon > 4) {
        cout << "Loai giao dich khong ton tai!\n";
        return;
    }

    string mavi = nhapChuoi("Nhap ma vi: ");
    Vi* vi = hethong.timViTheoMa(mavi);
    if (vi == nullptr) {
        cout << "Khong tim thay vi!\n";
        return;
    }

    string magiaodich = nhapChuoi("Nhap ma giao dich: ");
    double sotien = 0.0;
    GiaoDich* giaoDich = nullptr;

    if (luachon == 1) {
        sotien = nhapSoTien("Nhap so tien can nap: ");
        giaoDich = GiaoDichFactory::taoNap(magiaodich, vi, sotien);
    } else if (luachon == 2) {
        string mathe = nhapChuoi("Nhap ma the: ");
        sotien = nhapSoTien("Nhap so tien can nap: ");
        giaoDich = GiaoDichFactory::taoNapTuThe(magiaodich, vi, sotien, mathe);
    } else if (luachon == 3) {
        sotien = nhapSoTien("Nhap so tien can rut: ");
        giaoDich = GiaoDichFactory::taoRut(magiaodich, vi, sotien);
    } else {
        string mavidich = nhapChuoi("Nhap ma vi nhan: ");
        Vi* vidich = hethong.timViTheoMa(mavidich);
        if (vidich == nullptr) {
            cout << "Khong tim thay vi nhan!\n";
            return;
        }
        if (vidich == vi) {
            cout << "Khong the chuyen tien cho chinh minh!\n";
            return;
        }
        sotien = nhapSoTien("Nhap so tien can chuyen: ");
        giaoDich = GiaoDichFactory::taoChuyen(magiaodich, vi, vidich, sotien);
    }

    if (giaoDich == nullptr) {
        cout << "Khong the tao giao dich! Vui long kiem tra lai.\n";
        return;
    }

    if (giaoDich->thucHien()) {
        cout << "Giao dich thanh cong!\n";
        lichsu.themGiaoDich(giaoDich);
    } else {
        cout << "Giao dich that bai!\n";
        delete giaoDich;
    }
}

void xemSaoKe(HeThongVi& hethong, LichSu& lichsu) {
    cout << "\n========== SAO KE VI DIEN TU ==========\n";
    string mavi = nhapChuoi("Nhap ma vi can xem sao ke: ");
    Vi* vi = hethong.timViTheoMa(mavi);

    if (vi == nullptr) {
        cout << "Khong tim thay vi!\n";
        return;
    }

    cout << fixed << setprecision(0);
    cout << "\n--------- THONG TIN SAO KE ---------\n";
    cout << "Ma vi: " << vi->getMaVi() << '\n';
    cout << "Ten chu vi: " << vi->getTenChuVi() << '\n';
    cout << "Loai vi: " << vi->getLoaiVi() << '\n';
    cout << "So du hien tai: " << vi->getSoDu() << " VND\n";
    cout << "So tien da giao dich hom nay: "
         << vi->getDaGiaoDichHomNay() << " VND\n";
    cout << "Han muc giao dich ngay: " << vi->getHanMucNgay() << " VND\n";
    cout << "-----------------------------------\n";
    cout << "Lich su giao dich toan he thong:\n";
    lichsu.hienThiLichSu();
}

int main() {
    NguoiDung nguoidung;
    HeThongVi hethong;
    LichSu lichsu;

    int luachon;
    do {
        hienThiMenu();
        luachon = nhapSoNguyen("");

        if (luachon == 1) {
            cout << "\n===== NHAP THONG TIN NGUOI DUNG =====\n";
            nguoidung.nhapthongtin();
            cout << "\n===== THONG TIN NGUOI DUNG =====\n";
            nguoidung.hienthithongtin();
        } else if (luachon == 2) {
            quanLyVi(hethong);
        } else if (luachon == 3) {
            thucHienGiaoDich(hethong, lichsu);
        } else if (luachon == 4) {
            lichsu.hienThiLichSu();
        } else if (luachon == 5) {
            xemSaoKe(hethong, lichsu);
        } else if (luachon == 6) {
            if (lichsu.hoanTacGanNhat()) cout << "Hoan tac thanh cong!\n";
            else cout << "Khong the hoan tac giao dich!\n";
        } else if (luachon == 0) {
            cout << "Da thoat chuong trinh!\n";
        } else {
            cout << "Lua chon khong ton tai! Vui long nhap lai.\n";
        }
    } while (luachon != 0);

    return 0;
}
