#include "NguoiDung.h"
#include <iostream>

using namespace std;

//ham toa mac dinh 
NguoiDung::NguoiDung()
{
	maNguoiDung = "";
	tenNguoiDung = "";
	soDienThoai = "";
}

//ham tao co tham so
NguoiDung::NguoiDung(string ma, string ten, string sdt)
{
	maNguoiDung = ma;
	tenNguoiDung = ten;
	soDienThoai = sdt;
}

//hamn huy 
NguoiDung::~NguoiDung()
{
}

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

