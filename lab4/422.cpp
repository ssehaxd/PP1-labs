#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    for (long long i = s.size() - 1; i >= 0; i--) {
        cout << s[i];
    }
    return 0;
}