#include <iostream>
#include <map>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 1) {
        return 0;
    }
    map<long long, int> m;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        m[x] = 1;
    }
    cout << m.rbegin()->first;
    return 0;
}
