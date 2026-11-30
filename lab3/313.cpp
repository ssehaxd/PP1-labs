#include <iostream>
using namespace std;

int main() {
    char c;
    long long odd = 0, even = 0;
    int pos = 0;

    while (cin >> c) {
        if (c < '0' || c > '9') continue;
        pos++;
        if (pos % 2 == 1) odd += c - '0';
        else even += c - '0';
    }

    cout << (odd == even ? "YES" : "NO") << endl;
    return 0;
}