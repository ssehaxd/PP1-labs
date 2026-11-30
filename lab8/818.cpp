#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<string, int> m;
    string s;
    getline(cin, s);
    for (int i = 1; i <= n; i++) {
        getline(cin, s);
        m.emplace(s, i);
    }
    for (map<string, int>::iterator it = m.begin(); it != m.end(); it++) {
        cout << it->first << " " << it->second << endl;
    }
    return 0;
}
