#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    for (long long i = 0; i < n; i++) {
        for (long long j = 0; j < n; j++) {
            cout << 2 * i + 1;
            if (j < n - 1) cout << " ";
        }
        cout << endl;
    }
    return 0;
}