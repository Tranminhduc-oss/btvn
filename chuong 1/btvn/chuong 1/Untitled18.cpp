#include <iostream>
using namespace std;

int main() {
    int customers = 16500;
    int energy = customers * 0.15;
    int orange = energy * 0.58;

    cout << "Mua nuoc tang luc: " << energy << endl;
    cout << "Vi cam: " << orange;
    return 0;
}
