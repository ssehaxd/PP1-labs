#include <iostream>
using namespace std;

int main() {
    long long a, c1 = 0;
    cin >> a;

    int c2 = 0;
    for (long long i = a; i > 0; i /= 10) {
        c2++;
    }

    for ( ; a > 0; a /= 10) {
        long long d = a % 10;
        if(d % 2 == 0) {
            c1++;
        }
        a / 10;
    }

    if(c1 == c2) {
        cout << "Valid" << endl;
    } else {
        cout << "Not valid" << endl;
    }

    return 0;
}