#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long mx1 = -2000000000, mx2 = -2000000000;
    for (long long i = 0; i < n; i++) {
        for (long long j = 0; j < n; j++) {
            long long x;
            cin >> x;
            if (x > mx1) {
                mx2 = mx1;
                mx1 = x;
            } else if (x < mx1 && x > mx2) {
                mx2 = x;
            }
        }
    }
    if (mx2 == -2000000000) cout << 0 << endl;
    else cout << mx2 << endl;
    return 0;
}