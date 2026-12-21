
#include <iostream>
#include <string>
#include <ctime>
using namespace std;
class Vi {
private:
    string mavi;
    double sodu;
    double hanmucngay;
    double dagiaodich;
public:
    Vi(string ma, double tien, double hanmuc) {
        mavi = ma;
        sodu = tien;
        hanmucngay = hanmuc;
        dagiaodich = 0;
    }
    string getmavi() {
        return mavi;
    }
    double getsodu() {
        return sodu;
    }
    int kiemtrahanmuc(double tien) {
        if (tien > 0 && dagiaodich + tien <= hanmucngay)
            return 1;
        return 0;
    }
    int congTien(double tien) {
        if (tien <= 0) return 0;
        sodu = sodu + tien;
        return 1;
    }
    int truTien(double tien) {
        if (tien <= 0 || tien > sodu) return 0;
        sodu = sodu - tien;
        return 1;
    }
    void ghinhan(double tien) {
        dagiaodich = dagiaodich + tien;
    }
    void huyghinhhan(double tien) {
        dagiaodich = dagiaodich - tien;
    }
};
class GiaoDich {
protected:
    string magiaodich;
    string thoigian;
    double sotien;
    int trangthai;
public:
    GiaoDich(string ma, double tien) {
        magiaodich = ma;
        sotien = tien;
        trangthai = 0;
        time_t baygio = time(0);
        thoigian = ctime(&baygio);
    }
    void hienthithongtin(string loai) {
        cout << "Ma giao dich: " << magiaodich << endl;
        cout << "Loai giao dich: " << loai << endl;
        cout << "Thoi gian: " << thoigian;
        cout << "So tien: " << sotien << " VND" << endl;
    }
};
class Nap : public GiaoDich {
protected:
    Vi *vinhan;
public:
    Nap(string ma, Vi *vi, double tien) : GiaoDich(ma, tien) {
        vinhan = vi;
    }
    int thuchien() {
        if (trangthai != 0) return 0;
        if (vinhan == NULL || sotien <= 0) return 0;
        if (vinhan->kiemtrahanmuc(sotien) == 0) return 0;
        vinhan->congTien(sotien);
        vinhan->ghinhan(sotien);
        trangthai = 1;
        return 1;
    }
    int hoantac() {
        if (trangthai != 1) return 0;
        if (vinhan->truTien(sotien) == 0) return 0;
        vinhan->huyghinhhan(sotien);
        trangthai = 2;
        return 1;
    }
};
class NapTuThe : public Nap {
private:
    string mathe;
public:
    NapTuThe(string ma, Vi *vi, double tien, string the) : Nap(ma, vi, tien) {
        mathe = the;
    }
    int thuchien() {
        if (mathe == "") return 0;
        return Nap::thuchien();
    }
    void hienthi() {
        hienthithongtin("Nap tien tu the");
        cout << "Ma the: " << mathe << endl;
    }
};
class Rut : public GiaoDich {
private:
    Vi *virut;
public:
    Rut(string ma, Vi *vi, double tien) : GiaoDich(ma, tien) {
        virut = vi;
    }
    int thuchien() {
        if (trangthai != 0) return 0;
        if (virut == NULL || sotien <= 0) return 0;
        if (virut->kiemtrahanmuc(sotien) == 0) return 0;
        if (virut->truTien(sotien) == 0) return 0;
        virut->ghinhan(sotien);
        trangthai = 1;
        return 1;
    }
    int hoantac() {
        if (trangthai != 1) return 0;
        virut->congTien(sotien);
        virut->huyghinhhan(sotien);
        trangthai = 2;
        return 1;
    }
};
void inketqua(string noidung, int ketqua) {
    cout << noidung;
    if (ketqua == 1)
        cout << "THANH CONG" << endl;
    else
        cout << "THAT BAI" << endl;
}
int main() {
    Vi via("VI001", 1000000, 5000000);
    cout << "===== KIEM THU GIAO DICH =====" << endl;
    cout << "So du ban dau: " << via.getsodu() << " VND" << endl << endl;
    Nap nap1("GD001", &via, 500000);
    inketqua("1. Nap 500.000: ", nap1.thuchien());
    cout << "So du: " << via.getsodu() << " VND" << endl;
    inketqua("2. Nap lai giao dich cu: ", nap1.thuchien());
    cout << "So du: " << via.getsodu() << " VND" << endl;
    NapTuThe napthe("GD002", &via, 200000, "THE123");
    inketqua("3. Nap tu the: ", napthe.thuchien());
    cout << "So du: " << via.getsodu() << " VND" << endl;
    NapTuThe therong("GD003", &via, 100000, "");
    inketqua("4. Nap voi ma the rong: ", therong.thuchien());
    Rut rut1("GD004", &via, 300000);
    inketqua("5. Rut 300.000: ", rut1.thuchien());
    cout << "So du: " << via.getsodu() << " VND" << endl;
    Rut rutvuot("GD005", &via, 5000000);
    inketqua("6. Rut vuot so du: ", rutvuot.thuchien());
    inketqua("7. Hoan tac giao dich rut: ", rut1.hoantac());
    cout << "So du sau hoan tac: " << via.getsodu() << " VND" << endl;
    inketqua("8. Hoan tac lan hai: ", rut1.hoantac());
    return 0;
}
