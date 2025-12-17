#include <iostream>;
#include <iostream>
using namespace std;

int main() {
    float gallons, miles, mpg;

    // Nhập số gallon xăng
    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> gallons;

    // Nhập số dặm đi được
    cout << "Nhap so dam xe co the di duoc khi day xang: ";
    cin >> miles;

    // Tính số dặm trên mỗi gallon
    mpg = miles / gallons;

    // Hiển thị kết quả
    cout << "So dam tren moi gallon xang la: " << mpg << endl;

    return 0;
}
