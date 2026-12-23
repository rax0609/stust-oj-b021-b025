#include <iostream>
#include <string>

using namespace std;

string convertSection(int n) {
    static const string digits[10] = {
        "零", "壹", "貳", "參", "肆", "伍", "陸", "柒", "捌", "玖"
    };
    static const string units[4] = {"", "拾", "佰", "仟"};

    string res;
    bool zero = false;
    int divisors[4] = {1000, 100, 10, 1};
    for (int i = 0; i < 4; ++i) {
        int d = (n / divisors[i]) % 10;
        if (d == 0) {
            if (!res.empty()) {
                zero = true;
            }
        } else {
            if (zero) {
                res += digits[0];
                zero = false;
            }
            res += digits[d] + units[3 - i];
        }
    }
    return res;
}

string numberToChinese(long long num) {
    if (num == 0) return "零";

    int yi = static_cast<int>(num / 100000000);
    int wan = static_cast<int>((num / 10000) % 10000);
    int one = static_cast<int>(num % 10000);

    string res;
    if (yi > 0) {
        res += convertSection(yi) + "億";
    }
    if (wan > 0) {
        res += convertSection(wan) + "萬";
    }
    if (one > 0) {
        res += convertSection(one);
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long num;
    while (cin >> num) {
        cout << numberToChinese(num) << '\n';
    }
    return 0;
}
