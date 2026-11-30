#include <iostream>
using namespace std;

int main() {
    long long a, c = 0;
    cin >> a;
    for (long long i = 0; i < a; i++) {
        long long b;
        cin >> b;
        c += b;
    }
    cout << c << endl;
    return 0;
}