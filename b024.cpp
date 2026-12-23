#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long x;
    if (!(cin >> x)) {
        return 0;
    }
    long long mx = x, mn = x;
    while (cin >> x) {
        if (x > mx) mx = x;
        if (x < mn) mn = x;
    }
    cout << "max=" << mx << '\n';
    cout << "min=" << mn << '\n';
    return 0;
}
