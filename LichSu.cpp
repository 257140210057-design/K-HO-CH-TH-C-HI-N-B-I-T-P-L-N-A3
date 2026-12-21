#include "LichSu.h"
#include <iostream>

using namespace std;

LichSu::~LichSu() {
    for (GiaoDich* gd : danhSachTatCa) {
        delete gd;
    }
}

void LichSu::themGiaoDich(GiaoDich* gd) {
    if (gd == nullptr) return;
    nganXepHoanTac.push(gd);
    danhSachTatCa.push_back(gd);
}

bool LichSu::hoanTacGanNhat() {
    if (nganXepHoanTac.empty()) {
        cout << "Khong co giao dich nao de hoan tac!\n";
        return false;
    }

    GiaoDich* gdGanNhat = nganXepHoanTac.top();
    if (gdGanNhat->hoanTac()) {
        nganXepHoanTac.pop();
        return true;
    }
    return false;
}

void LichSu::hienThiLichSu() const {
    if (danhSachTatCa.empty()) {
        cout << "Chua co giao dich nao trong lich su.\n";
        return;
    }
    cout << "===== LICH SU GIAO DICH (" << danhSachTatCa.size() << " giao dich) =====\n";
    for (size_t i = 0; i < danhSachTatCa.size(); ++i) {
        cout << i + 1 << ". [" << danhSachTatCa[i]->getMaGD() << "] "
             << danhSachTatCa[i]->getMoTa() << "\n";
    }
    cout << "==============================================\n";
}

bool LichSu::rong() const {
    return nganXepHoanTac.empty();
}

size_t LichSu::soLuongGiaoDich() const {
    return danhSachTatCa.size();
}
