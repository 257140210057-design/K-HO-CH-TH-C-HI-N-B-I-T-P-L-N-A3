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

//ham tao tham so
NguoiDung::NguoiDung(string ma, string ten, string sdt)
{
	maNguoiDung = ma;
	tenNguoiDung = ten;
	soDienThoai = sdt;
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
