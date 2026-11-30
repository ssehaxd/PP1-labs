#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    long long n = s.size();
    bool ok = true;
    for (long long i = 0; i < n / 2; i++) {
        if (s[i] != s[n - 1 - i]) ok = false;
    }
    if (ok) cout << "Yes";
    else cout << "No";
    return 0;
}