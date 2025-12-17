#include <iostream>
using namespace std;

int main() {
    double stock = 750 * 35;
    double commission = stock * 0.02;
    cout << "Tien co phieu: " << stock << endl;
    cout << "Hoa hong: " << commission << endl;
    cout << "Tong: " << stock + commission;
    return 0;
}
