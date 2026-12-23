#ifndef VI_H
#define VI_H
#include <iostream>
#include <string>
using namespace std;

class Vi {
protected:
    string maVi;
    string tenChuVi;
    double soDu;
    double daGiaoDichHomNay;

public:
    Vi(string ma, string ten, double du = 0.0);
    virtual ~Vi() {}

    string getMaVi() const;
    string getTenChuVi() const;
    double getSoDu() const;
    double getDaGiaoDichHomNay() const;

    virtual double getHanMucNgay() const = 0;
    virtual string getLoaiVi() const = 0;

    virtual bool kiemTraHanMuc(double soTien) const;

    virtual bool congTien(double soTien);
    virtual bool truTien(double soTien, bool tinhVaoHanMuc = true);
    void khoiPhucSoDu(double soDuCu, double daGiaoDichCu);
    void resetHanMucNgay();

    virtual void hienThiThongTin() const;
};

class ViCaNhan : public Vi {
public:
    static constexpr double HAN_MUC = 50000000.0;
    ViCaNhan(string ma, string ten, double du = 0.0);
    double getHanMucNgay() const override;
    string getLoaiVi() const override;
};

class ViDoanhNghiep : public Vi {
public:
    static constexpr double HAN_MUC = 500000000.0; 
    ViDoanhNghiep(string ma, string ten, double du = 0.0);
    double getHanMucNgay() const override;
    string getLoaiVi() const override;
};

class ViDoanhNghiepLon : public Vi {
public:
    static constexpr double HAN_MUC = 2000000000.0;
    ViDoanhNghiepLon(string ma, string ten, double du = 0.0);
    double getHanMucNgay() const override;
    string getLoaiVi() const override;
};
#endif
