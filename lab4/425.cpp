#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long a[n];
    for (long long i = 0; i < n; i++) {
        cin >> a[i];
    }

    bool ok = true;
    for (long long i = 0; i < n / 2; i++) {
        if (a[i] != a[n - 1 - i]) ok = false;
    }
    if (ok) cout << "Yes";
    else cout << "No";
    return 0;
}