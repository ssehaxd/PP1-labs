#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long a[n];
    for (long long i = 0; i < n; i++) {
        cin >> a[i];
    }

    long long x;
    cin >> x;

    long long ans = -1;
    for (long long i = 0; i < n; i++) {
        if (a[i] == x) {
            ans = i + 1;
            break;
        }
    }
    cout << ans;
    return 0;
}