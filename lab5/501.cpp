#include <iostream>
using namespace std;

int main() {
    long long n, m;
    cin >> n >> m;
    long long cnt = 0;
    for (long long i = 0; i < n; i++) {
        for (long long j = 0; j < m; j++) {
            long long x;
            cin >> x;
            if (x < 0) cnt++;
        }
    }
    cout << cnt << endl;
    return 0;
}