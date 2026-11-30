#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    for (long long i = 0; i < n; i++) {
        for (long long j = 0; j < n; j++) {
            long long x;
            if (i == 0) x = j;
            else if (j == 0) x = i;
            else if (i == j) x = i * j;
            else x = 0;
            cout << x;
            if (j < n - 1) cout << " ";
        }
        cout << endl;
    }
    return 0;
}