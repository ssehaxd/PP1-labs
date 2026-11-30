#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long x;
    cin >> x;
    long long r = sqrtl(x);
    if (r * r == x) {
        cout << "Yes";
    } else {
        cout << "No";
    }
    return 0;
}