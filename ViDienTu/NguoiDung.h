#ifndef NGUOIDUNG_H 
#define NGUOIDUNG_H 

#include <iostrea
#include <string>

using namespace std;

class NguoiDung 
{
	private:
		string maNguoiDung;
		string tenNguoiDung;
		string soDienThoai;
	public:
		NguoiDung(); //hamtao
        NguoiDung(string ma, string ten, string sdt); // ham tao co tham so 

        ~NguoiDung(); //hamhuy 
		
		//ham nhao va hhien thi 
		void nhapthongtin(); //ham nhap thong tin 
		void hienthithongtin() const; //ham xuat thong tin


        //cac ham getter - lay dulieu doc gia tri
        string getMaNguoiDung() const;
	    string getTenNguoiDung() const;
        string getSoDienThoai() const;

        //cac ham setter - gan du lieu thay doi gia tri 
        void setMaNguoiDung(string ma);
        void setTenNguoiDung(string ten);
        void setSoDienThoai(string sdt);
};

#endif		
		
