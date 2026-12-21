#ifndef LICHSU_H
#define LICHSU_H

#include "GiaoDich.h"
#include <stack>
#include <vector>

using namespace std;

class LichSu {
private:
    stack<GiaoDich*> nganXepHoanTac; // Lưu các lệnh để hoàn tác theo thứ tự LIFO
    vector<GiaoDich*> danhSachTatCa; // Lưu toàn bộ lịch sử để xem và sao kê

public:
    ~LichSu();

    void themGiaoDich(GiaoDich* gd);
    bool hoanTacGanNhat();
    void hienThiLichSu() const;
    bool rong() const;
    size_t soLuongGiaoDich() const;
};

#endif
