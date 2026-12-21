#include <iostream>
#include <stack>
#include <algorithm>
#include <cassert>
using namespace std;

struct Task {
    int soDia;
    char nguon, trungGian, dich;
    bool laBuocDiChuyen;
};

int thapHaNoiStack(int n, char A, char B, char C) {
    stack<Task> st;
    st.push({n, A, B, C, false});
    int buoc = 0;
    size_t maxStack = 1;
    while (!st.empty()) {
        maxStack = max(maxStack, st.size());
        Task t = st.top();
        st.pop();
        if (t.laBuocDiChuyen || t.soDia == 1) {
            cout << "Buoc " << ++buoc << ": Chuyen dia " << t.soDia
                 << " tu coc " << t.nguon << " sang coc " << t.dich << "\n";
        } else {
            st.push({t.soDia - 1, t.trungGian, t.nguon, t.dich, false});
            st.push({t.soDia,     t.nguon, t.trungGian, t.dich, true});
            st.push({t.soDia - 1, t.nguon, t.dich, t.trungGian, false});
        }
    }
    cout << "Tong buoc: " << buoc << " | Max stack: " << maxStack << "\n";
    return buoc;
}

int main() {
    cout << "=== THAP HA NOI KHU DE QUY BANG STACK (n = 3) ===\n";
    int buoc = thapHaNoiStack(3, 'A', 'B', 'C');
    assert(buoc == 7);
    cout << "Trang thai: PASS\n";
    return 0;
}

