#include <iostream>
using namespace std;

int main() {
    double tyLe = 0.58;
    double doanhThu = 8.6e6; // 8.6 triệu đô
    double duDoan = doanhThu * tyLe;

    cout << "Du doan doanh thu cua East Coast: " << duDoan << " USD";
    return 0;
}
