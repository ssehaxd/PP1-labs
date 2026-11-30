#include <iostream>
using namespace std;

int main() {
    long long n, s = 0;

    while (cin >> n) {
        s += n;
    }

    cout << s << endl;
    return 0;
}