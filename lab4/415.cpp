#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long cnt[1001] = {};

    for (long long i = 0; i < n; i++) {
        long long x;
        cin >> x;
        cnt[x]++;
    }

    long long best = 0;
    for (long long x = 1; x <= 1000; x++) {
        if (cnt[x] > best) best = cnt[x];
    }

    for (long long x = 1000; x >= 1; x--) {
        if (cnt[x] == best) cout << x << " ";
    }
    return 0;
}