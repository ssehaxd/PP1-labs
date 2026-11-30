#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long a, c = -INFINITY;
    cin >> a;
    for (long long i = 0; i < a; i++) {
        long long b;
        cin >> b;
        if (b > c) {
            c = b;
        } else {
            continue;
        }
    }
    cout << c << endl;
    return 0;
}