#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    set<long long> s;
    for (int i = 0; i < n - 1; i++) {
        s.insert(a[i] + a[i + 1]);
    }
    cout << s.size();
    return 0;
}
