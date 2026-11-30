#include <iostream>
#include <set>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    set<long long> s;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        if (s.insert(x).second) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}
