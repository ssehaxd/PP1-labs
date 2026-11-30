#include <iostream>
#include <map>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<long long, int> m;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        m[x]++;
    }
    for (map<long long, int>::iterator it = m.begin(); it != m.end(); it++) {
        cout << it->first << " " << it->second << " ";
    }
    return 0;
}
