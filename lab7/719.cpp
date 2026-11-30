#include <iostream>
#include <string>
using namespace std;

string normalize(string s) {
    for (int i = 0; i < s.size(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] = s[i] + 32;
        }
        if (s[i] == 'b') {
            s[i] = 'p';
        }
        if (s[i] == 'i') {
            s[i] = 'e';
        }
    }
    return s;
}

bool isSimilar(string a, string b) {
    return normalize(a) == normalize(b);
}

int main() {
    int t;
    cin >> t;

    for (int k = 0; k < t; k++) {
        string a, b;
        cin >> a >> b;

        if (isSimilar(a, b))
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }
    return 0;
}