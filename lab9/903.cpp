#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, a, b;
    cin >> n;

    vector<pair<int, int>> v;

    for (int i = 1; i <= n; i++) {
        cin >> a >> b;
        v.push_back({a + b, i});
    }

    sort(v.begin(), v.end());

    for (int i = 0; i < n; i++) {
        cout << v[i].second << " ";
    }

    return 0;
}