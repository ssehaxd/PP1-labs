#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> h(n);
    for (int i = 0; i < n; i++) {
        cin >> h[i];
    }
    int q;
    cin >> q;
    for (int k = 0; k < q; k++) {
        int l, r;
        cin >> l >> r;
        int mx = 0;
        int cnt = 0;
        for (int i = l; i <= r; i++) {
            if (h[i] > mx) {
                cnt++;
                mx = h[i];
            }
        }
        cout << cnt << endl;
    }
    return 0;
}
