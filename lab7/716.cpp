#include <iostream>
#include <string>
using namespace std;

bool isValid(string s, int k) {
    int cur = 0;
    for (int i = 0; i < s.size(); i++) {
        if (s[i] >= '0' && s[i] <= '9') {
            cur++;
            if (cur >= k) {
                return true;
            }
        } else {
            cur = 0;
        }
    }
    return false;
}

int main() {
    string s;
    int k;
    cin >> s >> k;

    if (isValid(s, k))
        cout << "Valid" << endl;
    else
        cout << "Not valid" << endl;
    return 0;
}