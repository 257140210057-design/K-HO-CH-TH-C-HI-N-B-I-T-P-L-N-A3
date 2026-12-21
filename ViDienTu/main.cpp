#include <iostream>
#include "NguoiDung.h"

using namespace std;

//ham hien thi menu 
void hienThiMenu() {
    cout << "\n========== HE THONG VI DIEN TU ==========\n";
    cout << "1. Quan ly nguoi dung\n";
    cout << "2. Quan ly vi\n";
    cout << "3. Thuc hien giao dich\n";
    cout << "4. Xem lich su giao dich\n";
    cout << "5. Xem sao ke\n";
    cout << "0. Thoat chuong trinh\n";
    cout << "=========================================\n";
    cout << "Nhap lua chon: ";
}
int main()
{
    hienThiMenu();
    NguoiDung nd;

    cout << "==========NHAP THONG TIN NGUOI DUNG============\n";
    nd.nhapthongtin();

    cout << "\n===========THONG TIN NGUOI DUNG===========\n";
    nd.hienthithongtin();

    return 0;
} 

