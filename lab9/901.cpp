#include <iostream>
using namespace std;
int main() {
    long long n;
    cin >> n;
    long long a[1000000];
    for (long long i = 0; i < n; i++) cin >> a[i];
    for (long long i = 0; i < n - 1; i++) {
        for (long long j = 0; j < n - 1 - i; j++) {
            if (a[j] < a[j + 1]) {
                long long t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}