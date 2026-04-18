#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    double Sn = 0.0;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        Sn += 1.0 / (i * (i + 1));
    }
    cout << fixed << setprecision(5);
    cout << Sn << endl;
    return 0;
}

