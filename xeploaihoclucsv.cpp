#include <bits/stdc++.h>
using namespace std;

int main() {
    double gpa;
    int chuyencan;
    int du_an_ngoai_khoa;
    
    cout << "Nhap diem trung binh (0.0 - 10.0): ";
    cin >> gpa;
    
    cout << "Nhap so buoi tham gia hoc: ";
    cin >> chuyencan;
    
    cout << "Hoan thanh du an ngoai khoa (1: Co, 0: Khong): ";
    cin >> du_an_ngoai_khoa;
    
    double diemtongket = gpa;
    
    if (chuyencan >= 28) {
        diemtongket += 0.5;
    }
    
    if (du_an_ngoai_khoa == 1) {
        diemtongket += 0.5;
    }
    diemtongket = min(diemtongket, 10.0);
    
    string xeploai;
    if (diemtongket >= 9.0) {
        xeploai = "Xuat sac";
    } else if (diemtongket >= 8.0) {
        xeploai = "Gioi";
    } else if (diemtongket >= 6.5) {
        xeploai = "Kha";
    } else if (diemtongket >= 5.0) {
        xeploai = "Trung binh";
    } else {
        xeploai = "Yeu";
    }
    
    cout << "Xep loai: " << xeploai << endl;
    return 0;
}