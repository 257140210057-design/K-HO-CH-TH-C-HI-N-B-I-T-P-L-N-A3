#ifndef VI_H
#define VI_H

#include <iostream>
#include <string>

using namespace std;

// Lớp cơ sở trừu tượng Vi
class Vi {
protected:
    string maVi;
    string tenChuVi;
    double soDu;
    double daGiaoDichHomNay; // Theo dõi tổng số tiền đã giao dịch trong ngày

public:
    Vi(string ma, string ten, double du = 0.0);
    virtual ~Vi() {}

    // Các phương thức getter
    string getMaVi() const;
    string getTenChuVi() const;
    double getSoDu() const;
    double getDaGiaoDichHomNay() const;

    // Phương thức ảo thuần túy (đa hình) cho hạn mức và loại ví
    virtual double getHanMucNgay() const = 0;
    virtual string getLoaiVi() const = 0;

    // Kiểm tra hạn mức giao dịch ngày
    virtual bool kiemTraHanMuc(double soTien) const;

    // Quản lý số dư ví
    virtual bool congTien(double soTien);
    virtual bool truTien(double soTien, bool tinhVaoHanMuc = true);
    void khoiPhucSoDu(double soDuCu, double daGiaoDichCu);
    void resetHanMucNgay();

    // Hiển thị thông tin ví
    virtual void hienThiThongTin() const;
};

// Lớp kế thừa: Ví cá nhân
class ViCaNhan : public Vi {
public:
    static constexpr double HAN_MUC = 50000000.0; // 50 triệu / ngày
    ViCaNhan(string ma, string ten, double du = 0.0);
    double getHanMucNgay() const override;
    string getLoaiVi() const override;
};

// Lớp kế thừa: Ví doanh nghiệp
class ViDoanhNghiep : public Vi {
public:
    static constexpr double HAN_MUC = 500000000.0; // 500 triệu / ngày
    ViDoanhNghiep(string ma, string ten, double du = 0.0);
    double getHanMucNgay() const override;
    string getLoaiVi() const override;
};

// Lớp kế thừa: Ví doanh nghiệp lớn
class ViDoanhNghiepLon : public Vi {
public:
    static constexpr double HAN_MUC = 2000000000.0; // 2 tỷ / ngày
    ViDoanhNghiepLon(string ma, string ten, double du = 0.0);
    double getHanMucNgay() const override;
    string getLoaiVi() const override;
};

#endif
