#include <iostream>
using namespace std;

int main() {
    long long n, m;
    cin >> n >> m;
    long long mnsum = 0, ans = 1;
    for (long long i = 0; i < n; i++) {
        long long sum = 0;
        for (long long j = 0; j < m; j++) {
            long long x;
            cin >> x;
            sum += x;
        }
        if (i == 0 || sum < mnsum) {
            mnsum = sum;
            ans = i + 1;
        }
    }
    cout << ans << endl;
    return 0;
}