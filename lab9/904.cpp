#include <iostream>
using namespace std;

int main() {
    int n, x, a, cnt = 0;
    cin >> n >> x;

    for (int i = 0; i < n; i++) {
        cin >> a;
        if (a == x) {
            cnt++;
        }
    }

    cout << cnt;

    return 0;
}