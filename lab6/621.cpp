#include <iostream>
#include <string>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    string r = s + t;
    cout << r << endl;
    cout << r.size() << endl;
    return 0;
}