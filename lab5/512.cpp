#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            long long x;
            cin >> x;
            long long r = sqrt(x);
            while (r * r > x) r--;
            while ((r + 1) * (r + 1) <= x) r++;
            if (r * r == x) x = r;
            cout << x;
            if (j < m - 1) cout << " ";
        }
        cout << endl;
    }
    return 0;
}