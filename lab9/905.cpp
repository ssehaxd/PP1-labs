#include <iostream>
#include <map>
using namespace std;

int main() {
    int n, x;
    cin >> n;

    map<int, int> m;

    for (int i = 0; i < n; i++) {
        cin >> x;
        m[x]++;
    }

    if (m.size() < 2) {
        cout << 0;
    } else {
        auto it = m.rbegin();
        it++;
        cout << it->second;
    }

    return 0;
}