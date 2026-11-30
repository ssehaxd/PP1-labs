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
    
    long long mx = a[0], mn = a[0];
    for (long long i = 0; i < n; i++) {
        if (a[i] > mx) {
            mx = a[i];
        } else if (a[i] < mn) {
            mn = a[i];
        }
    }
    for (long long i = 0; i < n; i++) {
        if (a[i] == mx) {
            a[i] = mn;
        }
        cout << a[i] << " ";
    }
    return 0;
}