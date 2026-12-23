#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double r;
    int n;
    long long p;
    while (cin >> r >> n >> p) {
        double rate = r / 100.0;
        double total = 0.0;
        for (int i = 0; i < n; ++i) {
            total += p;
            total += total * rate;
        }
        cout << static_cast<long long>(floor(total)) << '\n';
    }
    return 0;
}
