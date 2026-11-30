#include <iostream>
using namespace std;

int main() {
    long long a;
    cin >> a;
    long long r = 0, p = 1;
    while (a > 0) {
        long long d = a % 10;
        r += d * p;
        p *= 2;
        a /= 10;
    }

    cout << r << endl;
    return 0;
}
