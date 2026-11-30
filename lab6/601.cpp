#include <iostream>
using namespace std;

int main() {
    char ch;
    cin >> ch;
    char CH = ch - 32;
    if (ch >= 'a' && ch <= 'z') ch = ch - 32;
    cout << ch << endl;
    return 0;
}