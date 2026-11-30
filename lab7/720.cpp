#include <iostream>
#include <string>
using namespace std;

string names[10] = {"ZER", "ONE", "TWO", "THR", "FOU",
                    "FIV", "SIX", "SEV", "EIG", "NIN"};

long long toNum(string s) {
    long long r = 0;
    for (int i = 0; i + 2 < s.size(); i += 3) {
        string t = s.substr(i, 3);
        for (int d = 0; d < 10; d++) {
            if (t == names[d]) {
                r = r * 10 + d;
            }
        }
    }
    return r;
}

int main() {
    string s;
    cin >> s;

    int pos = 0;
    for (int i = 0; i < s.size(); i++) {
        if (s[i] == '+' || s[i] == '-' || s[i] == '*') {
            pos = i;
        }
    }

    long long a = toNum(s.substr(0, pos));
    long long b = toNum(s.substr(pos + 1));

    long long res;
    if (s[pos] == '+') res = a + b;
    else if (s[pos] == '-') res = a - b;
    else res = a * b;

    string t = to_string(res);
    for (int i = 0; i < t.size(); i++) {
        if (t[i] == '-')
            cout << "-";
        else
            cout << names[t[i] - '0'];
    }
    cout << endl;
    return 0;
}