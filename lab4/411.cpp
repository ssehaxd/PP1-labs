#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    long long n, m;
    cin >> n;
    long long a[n];
    for(long long i = 0; i < n; i++) {
        cin >> a[i];
    }

    cin >> m;
    long long b[m];
    for (long long i = 0; i < m; i++) {
        cin >> b[i];
    }

    long long c[n + m];
    for (long long i = 0; i < n; i++) {
        c[i] = a[i];
    }
    for (long long i = 0; i < m; i++) {
        c[n + i] = b[i];
    }

    sort(c, c + n + m);

    for (long long i = 0; i < n + m; i++) {
        cout << c[i] << " ";
    }

    return 0;
}