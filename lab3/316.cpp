#include <iostream>
using namespace std;

void a(unsigned n) {
    if (n > 1) a(n / 2);
    cout << n % 2;
}

int main() {
    unsigned n;
    cin >> n;
    a(n);
    return 0;
}