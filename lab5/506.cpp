#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long sum = 0;
    for (long long i = 0; i < n; i++) {
        for (long long j = 0; j < n; j++) {
            long long x;
            cin >> x;
            if (i + j == n - 1) sum += x;
        }
    }
    cout << sum << endl;
    return 0;
}