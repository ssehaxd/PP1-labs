#include <iostream>
using namespace std;

int main() {
    long long a, b, c, d, k;
    cin >> a >> k;
    unsigned long long m = 1ULL << k;
    b = (a & m) != 0;
    c = a | m;
    d = a & ~m;
    cout << b << " " << c << " " << d << endl;
    return 0;
}
