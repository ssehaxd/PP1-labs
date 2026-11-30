#include <iostream>
using namespace std;

int main() {
    long long n, m, k = 0;
    cin >> n >> m;
    long long a[n];

    for (long long i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (long long i = 0; i < n; i++) {
        if (a[i] < m) k++;
    }
    cout << k;
    return 0;
}