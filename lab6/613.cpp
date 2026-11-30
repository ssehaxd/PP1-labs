#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    char t;
    cin >> s >> t;

    int first = -1, last = -1;
    for (int i = 0; i < s.size(); i++) {
        if (s[i] == t) {
            if (first == -1) first = i;
            last = i;
        }
    }

    if (first == -1) {
    } else if (first == last) {
        cout << first << endl;
    } else {
        cout << first << " " << last << endl;
    }
    return 0;
}