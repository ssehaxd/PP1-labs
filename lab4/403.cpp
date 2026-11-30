#include <iostream>
using namespace std;

int main() {
    long long a, c = 0;
    cin >> a;
    for (long long i = 0; i < a; i++) {
        long long b;
        cin >> b;
        if (b > 0) {
            c += 1;
        } else {
            continue;
        }
    }
    cout << c << endl;
    return 0;
}