#include <iostream>
#include <string>
using namespace std;

const string DIGITS[] = {"零", "壹", "貳", "參", "肆", "伍", "陸", "柒", "捌", "玖"};
const string UNITS[] = {"", "拾", "佰", "仟"};

string convertSection(int x) {
    string res;
    int d[4] = {x % 10, (x / 10) % 10, (x / 100) % 10, (x / 1000) % 10};
    bool needZero = false;
    bool started = false;
    for (int i = 3; i >= 0; --i) {
        if (d[i] == 0) {
            if (started) needZero = true;
        } else {
            if (needZero) {
                res += "零";
                needZero = false;
            }
            res += DIGITS[d[i]] + UNITS[i];
            started = true;
        }
    }
    return res;
}

int main() {
    int n;
    while (cin >> n) {
        if (n == 0) {
            cout << "零\n";
            continue;
        }
        int yi = n / 100000000;
        int wan = (n / 10000) % 10000;
        int ge = n % 10000;

        string ans;
        if (yi > 0) ans += convertSection(yi) + "億";
        if (wan > 0) ans += convertSection(wan) + "萬";
        if (ge > 0) ans += convertSection(ge);
        cout << ans << '\n';
    }
    return 0;
}
