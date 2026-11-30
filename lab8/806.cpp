#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    int best = a[0];
    int bestCnt = 0;
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (i > 0 && a[i] == a[i - 1]) {
            cnt++;
        } else {
            cnt = 1;
        }
        if (cnt > bestCnt) {
            bestCnt = cnt;
            best = a[i];
        }
    }
    cout << best;
    return 0;
}
