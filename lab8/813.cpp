#include <iostream>
#include <set>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    set<string> s;
    string p;
    getline(cin, p);
    for (int i = 0; i < n; i++) {
        getline(cin, p);
        bool up = false;
        bool low = false;
        bool digit = false;
        for (char ch : p) {
            if (ch >= 'A' && ch <= 'Z') up = true;
            if (ch >= 'a' && ch <= 'z') low = true;
            if (ch >= '0' && ch <= '9') digit = true;
        }
        if (up && low && digit) {
            s.insert(p);
        }
    }
    cout << s.size() << endl;
    for (const string& x : s) {
        cout << x << endl;
    }
    return 0;
}
