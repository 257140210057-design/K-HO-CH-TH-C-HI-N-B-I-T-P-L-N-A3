#ifndef NGUOIDUNG_H 
#define NGUOIDUNG_H 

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
		
		
		
		void nhapthongtin(); //ham nhap thong tin 

		
		void hienthithongtin() const; //ham xuat thong tin
	
	
};

#endif		
		
