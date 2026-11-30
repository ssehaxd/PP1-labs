#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<string, long long> m;
    for (int i = 0; i < n; i++) {
        string s;
        long long k;
        cin >> s >> k;
        m[s] += k;
    }
    for (auto it = m.begin(); it != m.end(); ++it) {
        cout << it->first << " " << it->second << endl;
    }
    return 0;
}
