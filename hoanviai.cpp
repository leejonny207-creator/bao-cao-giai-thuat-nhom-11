#include <iostream>
#include <vector>
#include <cassert>
using namespace std;

int n;
int demHoanVi = 0;
vector<int> X;
vector<bool> used;

void quayLui(int i) {
    if (i > n) {
        ++demHoanVi;
        cout << demHoanVi << ": ";
        for (int k = 1; k <= n; ++k) cout << X[k] << (k < n ? " " : "\n");
        return;
    }
    for (int v = 1; v <= n; ++v) {
        if (!used[v]) {
            X[i] = v;
            used[v] = true;
            quayLui(i + 1);
            used[v] = false;
            X[i] = 0;
        }
    }
}

int main() {
    n = 3;
    demHoanVi = 0;
    X.assign(n + 1, 0);
    used.assign(n + 1, false);
    cout << "=== LIET KE HOAN VI (n = 3) ===\n";
    quayLui(1);
    cout << "Tong so hoan vi: " << demHoanVi << "\n";
    assert(demHoanVi == 6);
    cout << "Trang thai: PASS (3! = 6)\n";
    return 0;
}
