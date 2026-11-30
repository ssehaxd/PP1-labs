#include <iostream>
#include <map>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) {
        return 0;
    }
    map<long long, int> m;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        m[x]++;
    }
    if (m.size() < 2) {
        cout << 0;
        return 0;
    }
    auto it = m.begin();
    ++it;
    cout << it->second;
    return 0;
}
