#include <iostream>
using namespace std;

int main() {
    long long a;
    cin >> a;
    for (long long i = 0; i < a; i++) {
        long long b;
        cin >> b;
        if (b % 2 != 0) {
            cout << b << " "; 
        } else {
            continue;
        }
    }
    return 0;
}