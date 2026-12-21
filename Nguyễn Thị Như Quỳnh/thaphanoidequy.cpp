#include <iostream>
#include <cassert>
using namespace std;

int demBuoc = 0;

void thapHaNoi(int n, char nguon, char trungGian, char dich) {
    if (n == 1) {
        cout << "Chuyen dia thu 1 tu coc " << nguon << " sang coc " << dich << "\n";
        ++demBuoc;
        return;
    }
    thapHaNoi(n - 1, nguon, dich, trungGian);
    cout << "Chuyen dia thu " << n << " tu coc " << nguon << " sang coc " << dich << "\n";
    ++demBuoc;
    thapHaNoi(n - 1, trungGian, nguon, dich);
}

int main() {
    cout << "=== THAP HA NOI (DE QUY, n = 3) ===\n";
    demBuoc = 0;
    thapHaNoi(3, 'A', 'B', 'C');
    cout << "Tong so buoc di chuyen: " << demBuoc << "\n";
    assert(demBuoc == 7);
    cout << "Trang thai: PASS (2^3 - 1 = 7)\n";
    return 0;
}
