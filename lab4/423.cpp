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

    long long k = 0;
    for (long long i = 0; i < n; i++) {
        if (a[i] == x) k++;
    }
    cout << k;

    return 0;
}