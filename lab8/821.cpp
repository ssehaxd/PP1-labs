#include <iostream>
#include <set>
#include <vector>
using namespace std;

int main() {
    int n, m;
    set<long long> a, b;
    cin >> n;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        a.insert(x);
    }
    cin >> m;
    for (int i = 0; i < m; i++) {
        long long x;
        cin >> x;
        b.insert(x);
    }
    vector<long long> res;
    for (set<long long>::iterator it = a.begin(); it != a.end(); it++) {
        if (b.count(*it) == 1) {
            res.push_back(*it);
        }
    }
    cout << res.size();
    for (long long value : res) {
        cout << ' ' << value;
    }
    return 0;
}
