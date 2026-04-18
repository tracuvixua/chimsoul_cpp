// Cho hai số nguyên dương a và b. Viết chương trình thực hiện tính tổng các số nguyên dương là ước của a nhưng không là ước của b

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b;
    int sum = 0;

    // nhập a b
    cout << "Nhap a: ";
    cin >> a;
    cout << "Nhap b: ";
    cin >> b;

    // in ra các ước của a mà không phải là ước của b
    for (int i = 1; i <= a; i++) {
        // Kiểm tra i là ước của a
        if (a % i == 0) {
            // Kiểm tra i KHÔNG là ước của b
            if (b % i != 0) {
                sum += i;
            }
        }
    }
    cout << sum << endl;
    return 0;
}