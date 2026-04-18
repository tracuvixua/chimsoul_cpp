#include<bits/stdc++.h>
using namespace std;
int main() {
    double gb;
    int cuocgoc = 120000;
    double tongphi;
    cout << "Nhap so GB khach hang da su dung: "; cin >> gb;
    if (gb <= 50) {
        tongphi = cuocgoc + gb * 2000;
    } else if (gb <= 100) {
        tongphi = cuocgoc + 50 * 2000 + (gb - 50) * 2500;
    } else {
        tongphi = cuocgoc + 50 * 2000 + 50 * 2500 + (gb - 100) * 3000;
    }
    cout << "Tong phi internet: " << tongphi << " VND" << endl;
    return 0;
}