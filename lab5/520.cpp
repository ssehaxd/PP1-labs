#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    long long bestBest = 0, bestSum = 0;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        long long best = 0, sum = 0;
        for (int j = 0; j < m; j++) {
            long long x;
            cin >> x;
            if (j == 0 || x > best) best = x;
            sum += x;
        }
        if (i == 0 || best > bestBest || (best == bestBest && sum > bestSum)) {
            bestBest = best;
            bestSum = sum;
            ans = i;
        }
    }
    cout << ans << endl;
    return 0;
}