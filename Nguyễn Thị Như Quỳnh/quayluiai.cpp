#include <iostream>
#include <cstring>
#include <iomanip>
#include <cassert>
using namespace std;

long long memo[65][65];

long long toHop(int n, int k) {
    if (k < 0 || k > n) return 0;
    if (memo[n][k] != -1) return memo[n][k];
    if (k == 0 || k == n) return memo[n][k] = 1;
    return memo[n][k] = toHop(n - 1, k - 1) + toHop(n - 1, k);
}

int main() {
    memset(memo, -1, sizeof(memo));
    long long c32 = toHop(3, 2);
    cout << "C(3, 2)  = " << c32 << "\n";
    assert(c32 == 3);

    memset(memo, -1, sizeof(memo));
    long long c42 = toHop(4, 2);
    cout << "C(4, 2)  = " << c42 << "\n";
    assert(c42 == 6);

    cout << "Bang memo Top-Down (n=4, k=2):\n";
    for (int i = 0; i <= 4; ++i) {
        for (int j = 0; j <= 4; ++j) {
            if (memo[i][j] == -1) cout << setw(4) << "-";
            else cout << setw(4) << memo[i][j];
        }
        cout << "\n";
    }

    memset(memo, -1, sizeof(memo));
    long long c6030 = toHop(60, 30);
    cout << "C(60,30) = " << c6030 << "\n";
    assert(c6030 == 118264581564861424LL);
    cout << "Trang thai: PASS\n";
    return 0;
}
