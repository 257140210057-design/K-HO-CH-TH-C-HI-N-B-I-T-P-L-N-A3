
#include <iostream>
#include <limits>
#include <string>
#include <cmath>

#include "NguoiDung.h"
#include "HeThongVi.h"
#include "Vi.h"
#include "GiaoDich.h"
#include "GiaoDichFactory.h"
#include "LichSu.h"

using namespace std;

// ================= MENU CHINH =================

void hienThiMenu() {
    cout << "\n========== HE THONG VI DIEN TU ==========\n";
    cout << "1. Quan ly nguoi dung\n";
    cout << "2. Quan ly vi\n";
    cout << "3. Thuc hien giao dich\n";
    cout << "4. Xem lich su giao dich\n";
    cout << "5. Xem sao ke\n";
    cout << "0. Thoat chuong trinh\n";
    cout << "=========================================\n";
    cout << "Nhap lua chon: ";
}

// ================= KIEM TRA DU LIEU NHAP =================

// Nhap so nguyen va kiem tra loi
int nhapSoNguyen(string thongBao) {
    int n;

    while (true) {
        cout << thongBao;

        if (cin >> n) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return n;
        }

        cout << "Du lieu khong hop le! Vui long nhap so nguyen.\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Nhap so tien hop le
double nhapSoTien(string thongBao) {
    double soTien;

    while (true) {
        cout << thongBao;

        if (cin >> soTien) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            if (isfinite(soTien) && soTien > 0) {
                return soTien;
            }
        } else {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        cout << "So tien khong hop le! Vui long nhap lai.\n";
    }
}

// Nhap chuoi khong duoc de trong
string nhapChuoi(string thongBao) {
    string s;

    do {
        cout << thongBao;
        getline(cin, s);

        if (s.empty()) {
            cout << "Du lieu khong duoc de trong!\n";
        }
    } while (s.empty());

    return s;
}

// ================= THUC HIEN GIAO DICH =================

void thucHienGiaoDich(
    HeThongVi &heThong,
    LichSu &lichSu
) {
    cout << "\n========== CAC LOAI GIAO DICH ==========\n";
    cout << "1. Nap tien\n";
    cout << "2. Nap tien bang the\n";
    cout << "3. Rut tien\n";
    cout << "4. Chuyen tien\n";
    cout << "0. Quay lai menu chinh\n";

    int luaChon = nhapSoNguyen("Nhap lua chon: ");

    if (luaChon == 0) {
        return;
    }

    if (luaChon < 1 || luaChon > 4) {
        cout << "Loai giao dich khong ton tai!\n";
        return;
    }

    // Tim vi nguon
    string maVi = nhapChuoi("Nhap ma vi: ");
    Vi* vi = heThong.timViTheoMa(maVi);

    if (vi == nullptr) {
        cout << "Khong tim thay vi!\n";
        return;
    }

    double soTien;
    string maGiaoDich = nhapChuoi("Nhap ma giao dich: ");

    GiaoDich* giaoDich = nullptr;

    switch (luaChon) {
        case 1: {
            soTien = nhapSoTien("Nhap so tien can nap: ");

            giaoDich = GiaoDichFactory::taoNap(
                maGiaoDich, vi, soTien
            );
            break;
        }

        case 2: {
            string maThe = nhapChuoi("Nhap ma the: ");
            soTien = nhapSoTien("Nhap so tien can nap: ");

            giaoDich = GiaoDichFactory::taoNapTuThe(
                maGiaoDich, vi, soTien, maThe
            );
            break;
        }

        case 3: {
            soTien = nhapSoTien("Nhap so tien can rut: ");

            giaoDich = GiaoDichFactory::taoRut(
                maGiaoDich, vi, soTien
            );
            break;
        }

        case 4: {
            string maViDich = nhapChuoi("Nhap ma vi nhan: ");
            Vi* viDich = heThong.timViTheoMa(maViDich);

            if (viDich == nullptr) {
                cout << "Khong tim thay vi nhan!\n";
                return;
            }

            if (viDich == vi) {
                cout << "Khong the chuyen tien cho chinh minh!\n";
                return;
            }

            soTien = nhapSoTien("Nhap so tien can chuyen: ");

            giaoDich = GiaoDichFactory::taoChuyen(
                maGiaoDich, vi, viDich, soTien
            );
            break;
        }
    }

    if (giaoDich == nullptr) {
        cout << "Khong the tao giao dich! Vui long kiem tra lai.\n";
        return;
    }

    // Thuc hien giao dich
    if (giaoDich->thucHien()) {
        cout << "Giao dich thanh cong!\n";

        // Chi luu lich su khi giao dich thanh cong
        lichSu.themGiaoDich(giaoDich);
    } else {
        cout << "Giao dich that bai!\n";

        // Giao dich that bai khong dua vao lich su
        delete giaoDich;
    }
}

// ================= SAO KE =================

void xemSaoKe(HeThongVi &heThong) {
    cout << "\n========== SAO KE VI DIEN TU ==========\n";

    string maVi = nhapChuoi("Nhap ma vi can xem sao ke: ");

    Vi* vi = heThong.timViTheoMa(maVi);

    if (vi == nullptr) {
        cout << "Khong tim thay vi!\n";
        return;
    }

    cout << "\n--------- THONG TIN SAO KE ---------\n";
    cout << "Ma vi: " << vi->getMaVi() << endl;
    cout << "Ten chu vi: " << vi->getTenChuVi() << endl;
    cout << "Loai vi: " << vi->getLoaiVi() << endl;
    cout << "So du hien tai: " << vi->getSoDu() << endl;
    cout << "So tien da giao dich hom nay: "
         << vi->getDaGiaoDichHomNay() << endl;
    cout << "Han muc giao dich ngay: "
         << vi->getHanMucNgay() << endl;

    cout << "-----------------------------------\n";
}

// ================= CHUONG TRINH CHINH =================

int main() {
    NguoiDung nd;
    HeThongVi heThong;
    LichSu lichSu;

    int luaChon;

    do {
        hienThiMenu();

        luaChon = nhapSoNguyen("");

        switch (luaChon) {
            case 1:
                cout << "\n===== NHAP THONG TIN NGUOI DUNG =====\n";
                nd.nhapthongtin();

                cout << "\n===== THONG TIN NGUOI DUNG =====\n";
                nd.hienthithongtin();
                break;

            case 2:
                cout << "\n===== QUAN LY VI =====\n";
                heThong.hienThiDanhSachVi();
                break;

            case 3:
                thucHienGiaoDich(heThong, lichSu);
                break;

            case 4:
                cout << "\n===== LICH SU GIAO DICH =====\n";
                lichSu.hienThiLichSu();
                break;

            case 5:
                xemSaoKe(heThong);
                break;

            case 0:
                cout << "Da thoat chuong trinh!\n";
                break;

            default:
                cout << "Lua chon khong ton tai! Vui long nhap lai.\n";
        }

    } while (luaChon != 0);

    return 0;
}
