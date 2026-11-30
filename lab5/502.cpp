#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long mx = -INFINITY, r = 1, c = 1;
    for (long long i = 0; i < n; i++) {
        for (long long j = 0; j < n; j++) {
            long long x;
            cin >> x;
            if (x > mx) {
                mx = x;
                r = i + 1;
                c = j + 1;
            }
        }
    }
    cout << r << " " << c << endl;
    return 0;
}