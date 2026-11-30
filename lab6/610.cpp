#include <iostream>
#include <string>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;

    bool ok = true;
    if (b.size() % a.size() != 0) {
        ok = false;
    } else {
        for (int i = 0; i < b.size(); i++) {
            if (b[i] != a[i % a.size()]) {
                ok = false;
                break;
            }
        }
    }

    if (ok) cout << "YES" << endl;
    else    cout << "NO" << endl;
    return 0;
}