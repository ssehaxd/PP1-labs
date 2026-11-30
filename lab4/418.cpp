#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long a[n];
    for (long long i = 0; i < n; i++) {
        cin >> a[i];
    }

    long long best = 0;
    for (long long i = 0; i < n; i++) {
        for (long long j = i + 1; j < n; j++) {
            long long g = __gcd(a[i], a[j]);
            if (g > best) best = g;
        }
    }
    cout << best;
    return 0;
}