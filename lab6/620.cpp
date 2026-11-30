#include <iostream>
#include <string>
using namespace std;

string names[10] = {"ZER", "ONE", "TWO", "THR", "FOU",
                    "FIV", "SIX", "SEV", "EIG", "NIN"};

string toDigits(string s) {
    string r = "";
    for (int i = 0; i + 2 < s.size(); i += 3) {
        string t = s.substr(i, 3);
        for (int d = 0; d < 10; d++) {
            if (t == names[d]) {
                r += char('0' + d);
            }
        }
    }
    return r;
}

int main() {
    string s;
    cin >> s;

    int pos = s.find('+');
    string a = toDigits(s.substr(0, pos));
    string b = toDigits(s.substr(pos + 1));

    while (a.size() < b.size()) a = "0" + a;
    while (b.size() < a.size()) b = "0" + b;

    string res = "";
    int carry = 0;
    for (int i = a.size() - 1; i >= 0; i--) {
        int sum = (a[i] - '0') + (b[i] - '0') + carry;
        res = char('0' + sum % 10) + res;
        carry = sum / 10;
    }
    if (carry) res = "1" + res;

    while (res.size() > 1 && res[0] == '0') {
        res.erase(0, 1);
    }

    for (int i = 0; i < res.size(); i++) {
        cout << names[res[i] - '0'];
    }
    cout << endl;
    return 0;
}