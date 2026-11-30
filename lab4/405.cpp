#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long a, c = -INFINITY, pos = 0;
    cin >> a;
    for (long long i = 1; i <= a; i++) {
        long long b;
        cin >> b;
        if (b > c) {
            c = b;
            pos = i;
        }
    }
    cout << pos << endl;
    return 0;
}
