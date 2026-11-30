#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    map<string, string> m;
    for (int i = 0; i < n; i++) {
        string cmd, key;
        cin >> cmd >> key;
        if (cmd == "set") {
            string value;
            cin >> value;
            m[key] = value;
        } else {
            auto it = m.find(key);
            if (it != m.end()) {
                cout << it->second << '\n';
            } else {
                cout << "KE: no key " << key << " found in the document\n";
            }
        }
    }
    return 0;
}
