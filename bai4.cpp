#include <iostream>
using namespace std;

int main() {
    double tienAn = 88.67;
    double thue = tienAn * 0.0675;
    double tongSauThue = tienAn + thue;
    double tip = tongSauThue * 0.20;
    double tongHoaDon = tongSauThue + tip;

    cout << "Tien an: " << tienAn << " USD\n";
    cout << "Thue: " << thue << " USD\n";
    cout << "Tip: " << tip << " USD\n";
    cout << "Tong hoa don: " << tongHoaDon << " USD\n";

    return 0;
}
