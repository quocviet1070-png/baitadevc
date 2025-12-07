#include <iostream>
using namespace std;

int main() {
    double gia = 95.0;
    double thueTieuBang = 0.04;
    double thueQuan = 0.02;

    double tongThue = gia * (thueTieuBang + thueQuan);

    cout << "Tong thue phai tra: " << tongThue << " USD";
    return 0;
}
