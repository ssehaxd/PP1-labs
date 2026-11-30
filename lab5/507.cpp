#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    for (long long i = 1; i <= n; i++) {
        if (n % 2 == 1) {
            for (long long j = 0; j < n - i; j++) cout << '.';
            for (long long j = 0; j < i; j++) cout << '#';
        } else {
            for (long long j = 0; j < i; j++) cout << '#';
            for (long long j = 0; j < n - i; j++) cout << '.';
        }
        cout << endl;
    }
    return 0;
}