#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main() {
    string ch;
    cin >> ch;

    transform(ch.begin(), ch.end(), ch.begin(), ::toupper);

    cout << ch << endl;
    return 0;
}