#include <iostream>
#include <iomanip>
#include <sstream>
#include <string>
#include <vector>
#include <algorithm>
#include <functional>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    while (getline(cin, line)) {
        stringstream ss(line);
        int dir;
        if (!(ss >> dir)) {
            continue;
        }
        vector<double> nums;
        double x;
        while (ss >> x) {
            nums.push_back(x);
        }
        if (dir == 0) {
            sort(nums.begin(), nums.end());
        } else {
            sort(nums.begin(), nums.end(), greater<double>());
        }
        cout << fixed << setprecision(2);
        for (size_t i = 0; i < nums.size(); ++i) {
            if (i > 0) cout << ' ';
            cout << nums[i];
        }
        cout << '\n';
    }
    return 0;
}
