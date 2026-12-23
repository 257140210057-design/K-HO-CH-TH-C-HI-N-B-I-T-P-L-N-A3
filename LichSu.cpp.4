#include "LichSu.h"
#include <iostream>

LichSu::~LichSu() {
    for (GiaoDich* gd : danhsachtatca) delete gd;
}

void LichSu::themGiaoDich(GiaoDich* gd) {
    if (gd == nullptr) return;
    nganxephoantac.push(gd);
    danhsachtatca.push_back(gd);
}

bool LichSu::hoanTacGanNhat() {
    if (nganxephoantac.empty()) {
        cout << "Khong co giao dich nao de hoan tac!\n";
        return false;
    }

    GiaoDich* gdgannhat = nganxephoantac.top();
    if (!gdgannhat->hoanTac()) return false;

    nganxephoantac.pop();
    return true;
}

void LichSu::hienThiLichSu() const {
    if (danhsachtatca.empty()) {
        cout << "Chua co giao dich nao trong lich su.\n";
        return;
    }

    cout << "===== LICH SU GIAO DICH (" << danhsachtatca.size() << " giao dich) =====\n";
    for (size_t i = 0; i < danhsachtatca.size(); ++i) {
        cout << i + 1 << ". [" << danhsachtatca[i]->getMaGD() << "] "
             << danhsachtatca[i]->getMoTa() << '\n';
    }
    cout << "==============================================\n";
}

bool LichSu::rong() const { return nganxephoantac.empty(); }
size_t LichSu::soluonggiaodich() const { return danhsachtatca.size(); }
