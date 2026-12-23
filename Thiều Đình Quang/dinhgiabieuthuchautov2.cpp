#include <iostream>
#include <stack>
#include <string>
#include <sstream>
#include <cmath>
#include <iomanip> // Thu vien dung de can le setw()

using namespace std;

// Hàm tính toán gi?a 2 s? a và b
double tinhToan(double a, double b, string phepTinh) {
    if (phepTinh == "+") return a + b;
    if (phepTinh == "-") return a - b;
    if (phepTinh == "*") return a * b;
    if (phepTinh == "/") return a / b;
    if (phepTinh == "^") return pow(a, b);
    return 0;
}

// Hàm in Stack d?ng khung d?c (t? d?nh xu?ng dáy)
void inStack(stack<double> st) {
    cout << "    (dinh)\n";
    cout << "    +---------+\n";
    while (!st.empty()) {
        cout << "    |" << setw(8) << st.top() << " |\n";
        cout << "    +---------+\n";
        st.pop();
    }
    cout << "    (day)\n";
}

int main() {
    string bieuThuc;
    cout << "Nhap bieu thuc hau to (cach nhau boi dau cach): ";
    getline(cin, bieuThuc);

    stack<double> st;
    stringstream ss(bieuThuc);
    string token;
    int buoc = 1;

    cout << "\n--- CAC BUOC THUC HIEN ---\n";

    while (ss >> token) {
        cout << "\nBuoc " << buoc++ << " - Doc '" << token << "': ";

        if (token == "+" || token == "-" || token == "*" || token == "/" || token == "^") {
            double b = st.top(); st.pop();
            double a = st.top(); st.pop();

            double ketQua = tinhToan(a, b, token);
            st.push(ketQua);

            cout << "Tinh " << a << " " << token << " " << b << " = " << ketQua << "\n";
        } else {
            double so = stod(token);
            st.push(so);

            cout << "Day " << so << " vao stack\n";
        }

        inStack(st);
    }

    cout << "\n--------------------------\n";
    cout << "Ket qua cuoi cung: " << st.top() << endl;

    return 0;
}
