#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string m1, m2, m3;
    double r1, r2, r3, avg;

    cout << "Nhap ten thang thu nhat: ";
    cin >> m1;
    cout << "Nhap luong mua (inches): ";
    cin >> r1;

    cout << "Nhap ten thang thu hai: ";
    cin >> m2;
    cout << "Nhap luong mua (inches): ";
    cin >> r2;

    cout << "Nhap ten thang thu ba: ";
    cin >> m3;
    cout << "Nhap luong mua (inches): ";
    cin >> r3;

    avg = (r1 + r2 + r3) / 3;

    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua thang "
         << m1 << ", " << m2 << ", va " << m3
         << " la " << avg << " inches." << endl;

    return 0;
}
