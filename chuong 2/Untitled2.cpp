#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int A, B, C;
    double total;

    cout << "Nhap so ve hang A: ";
    cin >> A;
    cout << "Nhap so ve hang B: ";
    cin >> B;
    cout << "Nhap so ve hang C: ";
    cin >> C;

    total = A * 15.0 + B * 12.0 + C * 9.0;

    cout << fixed << setprecision(2);
    cout << "Tong so tien thu duoc: $" << total << endl;

    return 0;
}
