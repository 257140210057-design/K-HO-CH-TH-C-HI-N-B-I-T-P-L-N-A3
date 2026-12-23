#ifndef LICHSU_H
#define LICHSU_H

#include "GiaoDich.h"
#include <stack>
#include <vector>

using namespace std;

class LichSu {
private:
    stack<GiaoDich*> nganxephoantac; 
    vector<GiaoDich*> danhsachtatca; 

public:
    ~LichSu();

    void themGiaoDich(GiaoDich* gd);
    bool hoanTacGanNhat();
    void hienThiLichSu() const;
    bool rong() const;
    size_t soluonggiaodich() const;
};

#endif
