#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    cin >> s;

    int digits = 0, letters = 0;
    for (int i = 0; i < s.size(); i++) {
        if (isdigit(s[i])) {
            digits++;
        }
        if (isalpha(s[i])) {
            letters++;
        }
    }

    cout << digits << " " << letters << endl;
    return 0;
}