#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    string res = "";
    for (int i = 0; i < s.size(); i++) {
        char c = s[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            continue;
        }
        res += c;
    }

    cout << res << endl;
    return 0;
}