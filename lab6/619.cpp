#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    string dom = "@gmail.com";

    while (cin >> s) {
        if (s.size() > dom.size() && s.substr(s.size() - dom.size()) == dom) {
            cout << s.substr(0, s.size() - dom.size()) << endl;
        }
    }
    return 0;
}