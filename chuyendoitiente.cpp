#include <bits/stdc++.h>
using namespace std;

int main() {
    int a;
    double vnd, result;
    cout << "1. Chuyen tu VND sang USD (Ty gia: 1 USD = 25,000 VND)" << endl;
    cout << "2. Chuyen tu VND sang EUR (Ty gia: 1 EUR = 27,000 VND)" << endl;
    cout << "3. Chuyen tu VND sang JPY (Ty gia: 1 JPY = 160 VND)" << endl;
    cout << "Chon 1 so (1 - 3): " ; cin >> a;
    cout << "Nhap so tien can chuyen doi (VND): "; cin >> vnd;
    
    switch(a) {
        case 1:
            result = vnd / 25000;
            cout << fixed << setprecision(2);
            cout << result << " USD"<< endl;
            break;
        case 2:
            result = vnd / 27000;
            cout << fixed << setprecision(2);
            cout << result << " EUR"<< endl;
            break;
        case 3:
            result = vnd / 160;
            cout << fixed << setprecision(2);
            cout << result << " JPY"<< endl;
            break;
        default:
            cout << "Lua chon khong hop le" << endl;
    }
    return 0;
}
