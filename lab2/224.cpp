#include <iostream>
using namespace std;

int main() {

    long long x;
    cin >> x;

    long long c = 0;

    do {
        c = c + 1;
        x /= 10;
    } while (x > 0);

    cout << c << endl;
    return 0;
}