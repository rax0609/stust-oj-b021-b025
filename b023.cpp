#include <iostream>
#include <cmath>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double rate;
    int periods;
    double deposit;
    while (cin >> rate >> periods >> deposit) {
        double total = 0.0;
        for (int i = 0; i < periods; ++i) {
            total = (total + deposit) * (1.0 + rate / 100.0);
        }
        cout << static_cast<long long>(floor(total)) << '\n';
    }
    return 0;
}
