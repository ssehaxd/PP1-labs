#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long a[100][100];
    for (long long i = 0; i < n; i++) {
        for (long long j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    bool per = true;
    for (long long i = 0; i < n; i++) {
        for (long long j = 0; j < n; j++) {
            if (a[i][j] != a[j][i]) per = false;
        }
    }

    if (per) cout << "Perfect." << endl;
    else cout << "Not perfect." << endl;
    return 0;
}