#include <iostream>
#include "NguoiDung.h"

using namespace std;

int main()
{
    NguoiDung nd;

    cout << "==========NHAP THONG TIN NGUOI DUNG============\n";
    nd.nhapthongtin();

    cout << "\n===========THONG TIN NGUOI DUNG===========\n";
    nd.hienthithongtin();

    return 0;
} 

