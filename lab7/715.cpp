#include <iostream>
#include <string>
using namespace std;

bool isValid(string s, int k) {
    int cnt = 0;
    for (int i = 0; i < s.size(); i++) {
        if (s[i] >= '0' && s[i] <= '9') {
            cnt++;
        }
    }
    return cnt >= k;
}

int main() {
    string s;
    int k;
    cin >> s >> k;

    if (isValid(s, k))
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
    return 0;
}