#include "NguoiDung.h"

NguoiDung::NguoiDung() : manguoidung(""), tennguoidung(""), sodienthoai("")
{
}

NguoiDung::NguoiDung(string ma, string ten, tring sdt)
: manguoidung(ma), tennguoidung(ten), sodienthoai(sdt){}

NguoiDung::~NguoiDung{}

//nhap thong tin
void NguoiDung::nhapthongtin()
{
	cout <<"Ma nguoi dung: ";
	getline(cin, maNguoiDung);
	
	cout <<"Ten nguoi dung: ";
	getline(cin, tenNguoiDung);
	
	cout <<"So dien thoai: ";
	getline(cin, soDienThoai);
}


//hien thi thong tin
void NguoiDung::hienthithongtin() const 
{
	cout <<"Ma nguoi dung: " << maNguoiDung << endl;
	cout <<"Ten nguoi dung: " << tenNguoiDung << endl;
	cout <<"So dien thoai: " << soDienThoai << endl;
} 

//cac han gêtter 
string NguoiDung::getMaNguoiDung() const 
{
	return maNguoiDung;
}

string NguoiDung::getTenNguoiDung() const 
{
	return tenNguoiDung;
}

string NguoiDung::getSoDienThoai() const 
{
	return soDienThoai;
}

// cac ham setter 
void NguoiDung::setMaNguoiDung(string ma)
{
	maNguoiDung = ma;
}
void NguoiDung::setTenNguoiDung(string ten)
{
	tenNguoiDung = ten;
}
void NguoiDung::setSoDienThoai(string sdt)
{
	soDienThoai = sdt;
}

