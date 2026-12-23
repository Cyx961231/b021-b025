#include <iostream>
#include <string>
using namespace std;

int main() {
    int q;
    while (cin >> q) {
        string num = "1";
        for (int i = 0; i < q; ++i) {
            string op;
            cin >> op;
            if (op == "LS") {
                if (num != "0") num.push_back('0');
            } else if (op == "RS") {
                if (num.size() <= 1) num = "0";
                else num.pop_back();
            } else if (op == "Rp") {
                int x;
                cin >> x;
                num.back() = static_cast<char>('0' + x);
            }
        }
        cout << num << '\n';
    }
    return 0;
}