#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    char best = s[0];
    int bestLen = 1;
    int cur = 1;

    for (int i = 1; i < s.size(); i++) {
        if (s[i] == s[i - 1]) {
            cur++;
        } else {
            cur = 1;
        }
        if (cur > bestLen) {
            bestLen = cur;
            best = s[i];
        }
    }

    cout << best << " " << bestLen << endl;
    return 0;
}