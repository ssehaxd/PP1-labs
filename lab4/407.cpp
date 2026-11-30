#include <iostream>
using namespace std;

int main() {
    long long n, l, r, b = 0;
    cin >> n >> l >> r;
    long long a[n];

    for (long long i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (long long i = l - 1; i <= r - 1; i++) {
        b += a[i];
    }
    cout << b << endl;
    return 0;
}