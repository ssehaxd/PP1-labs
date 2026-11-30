#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long a[n];

    for (long long i = 0; i < n; i++) {
        cin >> a[i];
    }

    long long mx = a[0];
    for (long long i = 0; i < n; i++) {
        if (a[i] > mx) mx = a[i];
    }
    for (long long i = 0; i < n; i++) {
        if (a[i] == mx) a[i] = -INFINITY;
    }

    mx = -INFINITY;
    
    for (long long i = 0; i < n; i++) {
        if (a[i] > mx) mx = a[i];
    }

    cout << mx << endl;
    return 0;
}