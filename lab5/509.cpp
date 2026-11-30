#include <iostream>
using namespace std;

int main() {
    long long n, m;
    cin >> n >> m;
    long long a[50][50];
    for (long long i = 0; i < n; i++) {
        for (long long j = 0; j < m; j++) {
            cin >> a[i][j];

        }
    }

    for (long long j = 0; j < m; j++) {
        for (long long i = 0; i < n; i++) {
            cout << a[i][j];
            if (i < n - 1) cout << " ";
        }
        cout << endl;
    }
    return 0;
}