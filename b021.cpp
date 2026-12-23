#include <iostream>
#include <sstream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;

int main() {
    string line;
    while (getline(cin, line)) {
        stringstream ss(line);
        int mode;
        if (!(ss >> mode)) continue; // 略過空行

        vector<double> nums;
        double x;
        while (ss >> x) {
            nums.push_back(x);
        }

        if (mode == 1) {
            sort(nums.begin(), nums.end(), greater<double>()); // 降冪
        } else {
            sort(nums.begin(), nums.end());                    // 升冪
        }

        for (size_t i = 0; i < nums.size(); ++i) {
            if (i > 0) cout << " ";
            cout << fixed << setprecision(2) << nums[i];
        }
        cout << "\n";
    }
    return 0;
}
