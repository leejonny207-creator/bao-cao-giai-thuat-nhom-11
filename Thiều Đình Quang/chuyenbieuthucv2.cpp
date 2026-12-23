#include <iostream>
#include <stack>
#include <string>
#include <cctype>

using namespace std;

int doUuTien(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0; // Dành cho d?u '('
}

bool laToanTu(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
}

// Hàm in Stack d?ng khung d?c (t? d?nh xu?ng dáy)
void inStack(stack<char> st) {
    cout << "    (dinh)\n";
    cout << "    +---+\n";
    if (st.empty()) {
        cout << "    |   | (rong)\n";
        cout << "    +---+\n";
    } else {
        while (!st.empty()) {
            cout << "    | " << st.top() << " |\n";
            cout << "    +---+\n";
            st.pop();
        }
    }
    cout << "    (day)\n";
}

string trungToSangHauTo(string trungTo) {
    stack<char> st;
    string hauTo = "";
    int buoc = 1;

    cout << "\n--- CAC BUOC CHUYEN DOI ---\n";

    for (int i = 0; i < trungTo.length(); i++) {
        char c = trungTo[i];

        if (c == ' ') continue;

        // 1. N?u là s? ho?c bi?n
        if (isalnum(c)) {
            string so = "";
            while (i < trungTo.length() && (isalnum(trungTo[i]) || trungTo[i] == '.')) {
                so += trungTo[i];
                i++;
            }
            i--; // Lùi l?i 1 nh?p vì vòng l?p for s? t? tang i

            hauTo += so + " ";
            cout << "\nBuoc " << buoc++ << " - Doc '" << so << "': Dua vao Hau to -> \"" << hauTo << "\"\n";
            inStack(st);
        }
        // 2. N?u là d?u '('
        else if (c == '(') {
            st.push(c);
            cout << "\nBuoc " << buoc++ << " - Doc '(': Day vao Stack -> \"" << hauTo << "\"\n";
            inStack(st);
        }
        // 3. N?u là d?u ')'
        else if (c == ')') {
            while (!st.empty() && st.top() != '(') {
                hauTo += st.top();
                hauTo += " ";
                st.pop();
            }
            if (!st.empty()) st.pop(); // Xóa b? d?u '(' kh?i Stack

            cout << "\nBuoc " << buoc++ << " - Doc ')': Rut den '(' -> \"" << hauTo << "\"\n";
            inStack(st);
        }
        // 4. N?u là toán t? (+, -, *, /, ^)
        else if (laToanTu(c)) {
            while (!st.empty() && doUuTien(st.top()) >= doUuTien(c)) {
                if (c == '^' && st.top() == '^') break;

                hauTo += st.top();
                hauTo += " ";
                st.pop();
            }
            st.push(c);

            cout << "\nBuoc " << buoc++ << " - Doc '" << c << "': Xu ly uu tien & day vao Stack -> \"" << hauTo << "\"\n";
            inStack(st);
        }
    }

    // 5. Ð?y toàn b? toán t? còn sót l?i trong Stack ra k?t qu?
    while (!st.empty()) {
        hauTo += st.top();
        hauTo += " ";
        st.pop();
    }

    cout << "\n---------------------------\n";
    return hauTo;
}

int main() {
    string bieuThuc;
    cout << "Nhap bieu thuc trung to (VD: (3 + 4) * 2 / 7 ): ";
    getline(cin, bieuThuc);

    string ketQua = trungToSangHauTo(bieuThuc);
    cout << "Bieu thuc hau to: " << ketQua << endl;

    return 0;
}
